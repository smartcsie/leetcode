#!/usr/bin/env python3
import sys
import os
import re
import json
import glob
from collections import OrderedDict

try:
    import yaml
except ImportError:
    print("需要 PyYAML，請先執行: pip install pyyaml")
    sys.exit(1)

LANG_MAP = {'.cpp': 'cpp', '.sql': 'sql', '.py': 'python', '.java': 'java', '.js': 'javascript'}

def to_list(value):
    """把 None 或單一字串安全轉成清單，避免字串被逐字元拆解。"""
    if value is None:
        return []
    if isinstance(value, str):
        return [value]
    return list(value)


def escape_cell(value):
    """跳脫 markdown 表格儲存格裡會破壞排版的字元。

    - `|` 會被誤判成表格的分隔符號，把一格硬生生切成兩格。
    - `*` 會被誤判成斜體/粗體的起始符號，把後面的內容整段吃掉
      （最常見的地雷：時間/空間複雜度描述裡用 `*` 當乘號，例如
      'O(N * 2^N)'，貼進表格後 `*` 後面的文字會直接消失）。
    - 反著跳脫的順序很重要：要先跳脫反斜線本身，否則會把後面
      新加上去的跳脫符號也跳脫掉，變成 `\\\\|`。
    """
    if value is None:
        return ''
    text = str(value)
    text = text.replace('\\', '\\\\')
    text = text.replace('|', '\\|')
    text = text.replace('*', '\\*')
    return text


# 官方 Premium 解答的同步狀態（metadata 每個解法的 official_solution 欄位，
# 由 solution-generator.html 的「官方 Premium 解答」下拉選單與
# update_official_solution.py 寫入）。值沒填就不顯示任何東西。
_OFFICIAL_SOLUTION_BADGE = {
    'synced': '✅ 已同步官方解答',
    'better': '🌟 優於官方解答',
    'no-solution': '❌ 官方沒有解答',
    'pending': '⏳ 尚未同步',
}


def official_solution_badge(value):
    if not value:
        return ''
    return _OFFICIAL_SOLUTION_BADGE.get(value, escape_cell(value))


# 是否在表格（分類頁、複習清單、主題索引）顯示「複習日期」欄位。
# 目前暫時關閉；之後想恢復，把這個改成 True 重新產生網站即可。
# 這只影響顯示，metadata 裡的練習歷程（attempts）完全不受影響，
# 主題索引「必須有複習日期才列出」的篩選條件也不變。
SHOW_REVIEW_DATE = False


# ---- Premium 🔒 標記（由 patch_premium_lock.py 加入）----
PREMIUM_LIST_PATH = os.path.join('tools', 'premium_list.txt')
PREMIUM_PAGE_URL = 'https://smartcsie.github.io/leetcode/premium/'
_PREMIUM_LINE_RE = re.compile(r"""^\s*\d+\s+(['"])(.*)\1\s+(['"])(\w+)\3\s*$""")
_PREMIUM_NORM_TITLES = set()


def _norm_title(title):
    return re.sub(r'[^a-z0-9]+', '', str(title).lower())


def load_premium_titles(path=None):
    """讀取 premium_list.txt，記下所有 Premium 題目的正規化標題；檔案不存在就當作沒有。"""
    _PREMIUM_NORM_TITLES.clear()
    path = path or PREMIUM_LIST_PATH
    if not os.path.exists(path):
        return 0
    with open(path, encoding='utf-8') as f:
        for line in f:
            m = _PREMIUM_LINE_RE.match(line)
            if m:
                _PREMIUM_NORM_TITLES.add(_norm_title(m.group(2)))
    return len(_PREMIUM_NORM_TITLES)


def is_premium_title(title):
    return _norm_title(title) in _PREMIUM_NORM_TITLES


def number_cell(number, title):
    """題號欄位：Premium 題在後面加 [🔒] 連到 Premium 頁。"""
    if is_premium_title(title):
        return f"{number} [🔒]({PREMIUM_PAGE_URL})"
    return str(number)




# ===== 公司出現次數（company_tags.json，由 fetch_company_tags.py --all --save 產生）=====
COMPANY_TAGS_PATH = 'company_tags.json'
COMPANY_TARGET = 'google'     # 目標公司：會加粗並排在最前面（比對公司名稱或 slug，不分大小寫）
COMPANY_SHOW_TOP = 6          # 每個時間區間最多顯示幾家
_COMPANY_BUCKETS = [('three_months', '近 3 個月'), ('six_months', '3-6 個月'), ('more_than_six_months', '6 個月以前')]
_COMPANY_BY_NUMBER = {}


def load_company_tags(path=None):
    """讀取 company_tags.json；檔案不存在就當作沒有資料。回傳有資料的題數。"""
    _COMPANY_BY_NUMBER.clear()
    path = path or COMPANY_TAGS_PATH
    if not os.path.exists(path):
        return 0
    try:
        with open(path, encoding='utf-8') as f:
            data = json.load(f)
    except Exception:
        return 0
    for rec in data.values():
        if rec.get('number') is not None and rec.get('buckets'):
            _COMPANY_BY_NUMBER[int(rec['number'])] = rec['buckets']
    return len(_COMPANY_BY_NUMBER)


def company_line(number):
    """題目頁的「🏢 公司出現次數」一行；沒有資料回傳空字串。"""
    try:
        buckets = _COMPANY_BY_NUMBER.get(int(number))
    except (TypeError, ValueError):
        return ''
    if not buckets:
        return ''
    target = COMPANY_TARGET.lower()
    parts = []
    for key, label in _COMPANY_BUCKETS:
        lst = [c for c in buckets.get(key, []) if c.get('times')]
        if not lst:
            continue
        lst.sort(key=lambda c: (not (str(c.get('name', '')).lower() == target or str(c.get('slug', '')).lower() == target),
                                -c['times'], c.get('name', '')))
        shown = lst[:COMPANY_SHOW_TOP]
        # 目標公司就算排不進前幾名也一定顯示
        names = []
        for c in shown:
            is_target = str(c.get('name', '')).lower() == target or str(c.get('slug', '')).lower() == target
            text = f"{escape_cell(c.get('name', ''))} {c['times']}"
            names.append(f"**{text}**" if is_target else text)
        parts.append(f"**{label}：** " + '、'.join(names))
    return ('🏢 ' + '　'.join(parts)) if parts else ''



COMPANY_SHORT = 'G'           # 表格裡顯示的縮寫（對應 COMPANY_TARGET）


def company_sub(number):
    """表格裡題目名稱下面那一行：<br>🏢G 23；沒有資料或次數為 0 回傳空字串。"""
    try:
        buckets = _COMPANY_BY_NUMBER.get(int(number))
    except (TypeError, ValueError):
        return ''
    if not buckets:
        return ''
    target = COMPANY_TARGET.lower()
    total = 0
    for lst in buckets.values():
        for c in lst:
            if str(c.get('name', '')).lower() == target or str(c.get('slug', '')).lower() == target:
                total += int(c.get('times') or 0)
    return f'<br>🏢{COMPANY_SHORT} {total}' if total else ''


def md_row(cells):
    return '| ' + ' | '.join(cells) + ' |'


# 難度只在「顯示」時縮寫（🟢 Easy -> 🟢 E），metadata 裡仍然存完整的
# 「🟢 Easy」，solution-generator.html 載入／存檔不受影響。
_DIFFICULTY_SHORT = {'Easy': 'E', 'Medium': 'M', 'Hard': 'H'}


def short_difficulty(value):
    if not value:
        return ''
    return re.sub(r'\b(Easy|Medium|Hard)\b', lambda m: _DIFFICULTY_SHORT[m.group(1)], str(value))


GROUPS = [
    (r'^design$', '🎨 Design'),
    (r'^math', '🔢 Math'),
    (r'^bit-bitmask-subset-enumeration$', '📊 Bit Manipulation'),
    (r'^bit-manipulation', '📊 Bit Manipulation'),
    (r'^hamming-distance', '📊 Bit Manipulation'),
    (r'^string', '🔗 String'),
    (r'^array', '🍱 Array'),
    (r'^2d-array', '🍱 Array'),
    (r'^binary-search-tree$', '🌳 Tree'),
    (r'^binary-search', '🔍 Binary Search'),
    (r'^linked-list', '⛓️ Linked List'),
    (r'^fast-slow-pointers$', '👥 Pointers'),
    (r'^two-pointers', '👥 Pointers'),
    (r'^hash-table', '🔑 Hash Table'),
    (r'^stack', '📚 Stack'),
    (r'^monotonic-stack$', '📚 Stack'),
    (r'^priority-queue$', '📚 Priority Queue'),
    (r'^queue$', '📚 Queue'),
    (r'^monotonic-queue$', '📚 Queue'),
    (r'^quick-select$', '📚 Quick Select'),
    (r'^tree', '🌳 Tree'),
    (r'^trie$', '🌳 Tree'),
    (r'^graph-bfs$', '🕸️ Graph'),
    (r'^graph-dfs$', '🕸️ Graph'),
    (r'^union-find$', '🕸️ Graph'),
    (r'^topological-sort$', '🕸️ Graph'),
    (r'^graph-shortest-path$', '🕸️ Graph'),
    (r'^graph-mst$', '🕸️ Graph'),
    (r'^sorting', '📊 Sorting'),
    (r'^(dynamic-programming|dp-)', '🧩 Dynamic Programming'),
    (r'^greedy', '🧩 Greedy'),
    (r'^backtracking', '🔢 Backtracking'),
    (r'sliding-window$', '🔢 Sliding Window'),
    (r'^sql$', '🔢 SQL'),
]

# 固定的分類顯示順序：nav 產生跟 topic_index.md 都共用這一份，
# 避免兩個地方各自維護一份清單、改一邊忘了改另一邊。
CATEGORY_ORDER = [
    '🔢 Math', '🔗 String', '📊 Bit Manipulation', '🍱 Array',
    '🔍 Binary Search', '🔢 Sliding Window', '🔑 Hash Table', '👥 Pointers',
    '⛓️ Linked List', '📚 Stack', '📚 Queue', '🔢 Backtracking',
    '🧩 Dynamic Programming', '🧩 Greedy', '🌳 Tree', '🕸️ Graph',
    '🎨 Design', '📊 Sorting', '📚 Priority Queue', '🔢 SQL', '📚 Quick Select',
]

def group_for(slug):
    for pattern, title in GROUPS:
        if re.search(pattern, slug):
            return title
    return '📄 Other'

def lang_for_file(filename):
    ext = os.path.splitext(filename)[1]
    return LANG_MAP.get(ext, 'text')

def load_metadata(meta_dir):
    problems = []
    for fpath in sorted(glob.glob(os.path.join(meta_dir, '*.yml'))):
        with open(fpath, encoding='utf-8') as f:
            data = yaml.safe_load(f)
        problems.append(data)
    return problems

def load_code(solution_dir, filename):
    if not filename:
        return None
    path = os.path.join(solution_dir, filename)
    if not os.path.exists(path):
        return None
    with open(path, encoding='utf-8', errors='replace') as f:
        return f.read()


def complexity_rank(time_str):
    """回傳一個數字，越小代表複雜度越低（越快）。無法辨識的排最後。"""
    if not time_str:
        return 999
    m = re.match(r'\s*O\(([^)]*)\)', time_str.strip())
    if not m:
        return 998
    t = m.group(1).replace(' ', '').upper()

    if t in ('1',):
        return 0

    if re.search(r'\d\^N|2\^N|K\^N|N!', t):
        return 100

    power_match = re.search(r'N[\^²³](\d*)', t)
    if power_match:
        exp_str = power_match.group(1)
        if exp_str:
            exp_val = int(exp_str)
        elif '²' in t:
            exp_val = 2
        elif '³' in t:
            exp_val = 3
        else:
            exp_val = 2
        return 20 * exp_val

    log_pos = t.find('LOG')
    if log_pos != -1:
        prefix = t[:log_pos]
        if re.search(r'[A-Z]', prefix):
            return 15
        return 1

    if 'SQRT' in t:
        return 5

    if re.search(r'[A-Z]', t):
        return 10

    return 3

def build_problem_page(problem, solution_dir):
    number = problem['number']
    title = problem['title']
    url = problem.get('url', '')
    solutions = sorted(problem['solutions'], key=lambda s: complexity_rank(s.get('time', '')))

    lock = f" [🔒]({PREMIUM_PAGE_URL})" if is_premium_title(title) else ''
    lines = [f"# {number}. {title}{lock}", '']
    if url:
        lines.append(f"[在 LeetCode 上查看]({url})")
        lines.append('')
    _company = company_line(number)
    if _company:
        lines.append(_company)
        lines.append('')

    multi = len(solutions) > 1
    missing_files = []

    for sol in solutions:
        label_key = ' / '.join(to_list(sol.get('topics')))
        if multi:
            lines.append(f"## 解法：{label_key}")
            lines.append('')

        tags_str = ', '.join(to_list(sol.get('tags')))
        familiarity = sol.get('familiarity')
        familiarity_badge = ''
        if familiarity == '熟練':
            familiarity_badge = '　**熟悉度:** 🟢 熟練'
        elif familiarity == '再練習':
            familiarity_badge = '　**熟悉度:** 🟠 再練習'
        elif familiarity == '生疏':
            familiarity_badge = '　**熟悉度:** 🔴 生疏'
        elif familiarity == '易忘':
            familiarity_badge = '　**熟悉度:** 🟣 易忘'
        elif familiarity == '鞏固中':
            familiarity_badge = '　**熟悉度:** 🔵 鞏固中'
        elif familiarity == '準熟練':
            familiarity_badge = '　**熟悉度:** 🟤 準熟練'
        elif familiarity == '背誦':
            familiarity_badge = '　**熟悉度:** ⚫ 背誦'

        best_badge = '　🏆 **最佳解**' if sol.get('is_best') else ''
        crown_badge = '　👑 **代表題**' if sol.get('is_representative') else ''
        if sol.get('is_representative') and sol.get('representative_tag'):
            crown_badge = f"　👑 **代表題（{escape_cell(sol['representative_tag'])}）**"

        official_badge = ''
        if sol.get('official_solution'):
            official_badge = f"　**官方解答:** {official_solution_badge(sol.get('official_solution'))}"

        info = (f"**難度:** {short_difficulty(sol.get('difficulty',''))}　"
                f"**標籤:** {tags_str}　"
                f"**時間:** {sol.get('time','')}　"
                f"**空間:** {sol.get('space','')}{familiarity_badge}{best_badge}{crown_badge}{official_badge}")
        lines.append(info)
        lines.append('')

        attempts = sol.get('attempts') or []
        if attempts:
            lines.append("**📅 練習歷程:**")
            lines.append('')
            for a in attempts:
                icon = '✅' if a.get('result') == '對' else ('❌' if a.get('result') == '錯' else '·')
                date = escape_cell(a.get('date', ''))
                result = escape_cell(a.get('result', ''))
                reason = a.get('reason')
                if reason and '\n' in reason:
                    lines.append(f"- {icon} **{date}** {result}")
                    for reason_line in reason.split('\n'):
                        lines.append(f"    {reason_line}")
                elif reason:
                    lines.append(f"- {icon} **{date}** {result}　{escape_cell(reason)}")
                else:
                    lines.append(f"- {icon} **{date}** {result}")
            lines.append('')

        tricks = to_list(sol.get('tricks'))
        if tricks:
            tricks_str = '、'.join(escape_cell(t) for t in tricks)
            lines.append(f"**技巧:** {tricks_str}")
            lines.append('')

        code = load_code(solution_dir, sol.get('file'))
        if code is not None:
            lang = lang_for_file(sol['file'])
            lines.append(f"```{lang}")
            lines.append(code.rstrip('\n'))
            lines.append("```")
            lines.append('')
        else:
            missing_files.append(sol.get('file'))

        note_body = sol.get('note')
        if note_body:
            lines.append(note_body)
            lines.append('')

        related = to_list(sol.get('related'))
        if related:
            related_links = ', '.join(
                f"[{r}](../problems/{int(r):04d}.md)" for r in related
            )
            lines.append(f"**相關題目:** {related_links}")
            lines.append('')

        if multi:
            lines.append('---')
            lines.append('')

    return '\n'.join(lines), missing_files

def build_topic_indexes(problems, topics_out_dir):
    topic_rows = OrderedDict()

    # 註：曾經有過「array-min-max 等子分類自動匯總進 array.md」的機制，
    # 後來因為會導致同一題同時出現在兩個分類頁（例如 1094 同時出現在
    # array 和 array-difference-array），跟「每題只在單一分類頁」的需求
    # 互相衝突，已經拿掉。現在每個解法只會出現在它 topics 欄位裡寫的
    # 那個（單一）分類頁，不會有自動匯總的行為。

    for problem in problems:
        for sol in problem['solutions']:
            for topic in to_list(sol.get('topics')):
                topic_rows.setdefault(topic, []).append({
                    'number': problem['number'],
                    'title': problem['title'],
                    'url': problem.get('url', ''),
                    'file': sol.get('file', ''),
                    'difficulty': sol.get('difficulty', ''),
                    'tags': to_list(sol.get('tags')),
                    'time': sol.get('time', ''),
                    'space': sol.get('space', ''),
                    'familiarity': sol.get('familiarity'),
                    'date': get_latest_attempt_date(sol),
                    'official_solution': sol.get('official_solution') or '',
                })

    os.makedirs(topics_out_dir, exist_ok=True)
    for fname in os.listdir(topics_out_dir):
        os.remove(os.path.join(topics_out_dir, fname))

    # 手動維護的主題筆記放在 docs/notes/，這支腳本永遠不會去寫入或
    # 刪除這個資料夾，可以放心手動編輯。topics_out_dir 通常是
    # ".../docs/topics"，notes_dir 是它旁邊的 ".../docs/notes"。
    notes_dir = os.path.join(os.path.dirname(os.path.normpath(topics_out_dir)), 'notes')

    def render_table(sub_rows):
        header = ['#', '題目', '難度', '標籤', '解法檔案', '時間', '空間']
        if SHOW_REVIEW_DATE:
            header.append('複習日期')
        header.append('官方解答')
        lines = [md_row(header), md_row(['---'] * len(header))]
        for r in sub_rows:
            tags_str = escape_cell(', '.join(r['tags']))
            page_link = f"../problems/{r['number']:04d}.md"
            title_cell = f"[{escape_cell(r['title'])}]({r['url']})" if r['url'] else escape_cell(r['title'])
            title_cell += company_sub(r['number'])
            file_cell = f"[C++]({page_link})" if r['file'] else ''
            cells = [number_cell(r['number'], r['title']), title_cell, escape_cell(short_difficulty(r['difficulty'])),
                     tags_str, file_cell, escape_cell(r['time']), escape_cell(r['space'])]
            if SHOW_REVIEW_DATE:
                cells.append(escape_cell(r['date']))
            cells.append(official_solution_badge(r.get('official_solution')))
            lines.append(md_row(cells))
        return lines

    for topic, rows in topic_rows.items():
        rows.sort(key=lambda r: r['number'])

        unfamiliar_rows = [r for r in rows if r['familiarity'] == '生疏']
        redo_rows = [r for r in rows if r['familiarity'] == '再練習']
        forgetful_rows = [r for r in rows if r['familiarity'] == '易忘']
        consolidating_rows = [r for r in rows if r['familiarity'] == '鞏固中']
        near_rows = [r for r in rows if r['familiarity'] == '準熟練']
        memo_rows = [r for r in rows if r['familiarity'] == '背誦']
        familiar_rows = [r for r in rows if r['familiarity'] not in ('生疏', '再練習', '易忘', '鞏固中', '準熟練', '背誦')]

        lines = [f"# {topic}", '']

        lines.append(f"## 🔴 生疏（{len(unfamiliar_rows)}）")
        lines.append('')
        if unfamiliar_rows:
            lines.extend(render_table(unfamiliar_rows))
        else:
            lines.append('目前沒有標記為生疏的解法。')
        lines.append('')

        lines.append(f"## 🟠 再練習（{len(redo_rows)}）")
        lines.append('')
        if redo_rows:
            lines.extend(render_table(redo_rows))
        else:
            lines.append('目前沒有標記為再練習的解法。')
        lines.append('')

        lines.append(f"## 🟣 易忘（{len(forgetful_rows)}）")
        lines.append('')
        if forgetful_rows:
            lines.extend(render_table(forgetful_rows))
        else:
            lines.append('目前沒有標記為易忘的解法。')
        lines.append('')

        lines.append(f"## 🔵 鞏固中（{len(consolidating_rows)}）")
        lines.append('')
        if consolidating_rows:
            lines.extend(render_table(consolidating_rows))
        else:
            lines.append('目前沒有標記為鞏固中的解法。')
        lines.append('')

        lines.append(f"## 🟤 準熟練（{len(near_rows)}）")
        lines.append('')
        if near_rows:
            lines.extend(render_table(near_rows))
        else:
            lines.append('目前沒有標記為準熟練的解法。')
        lines.append('')

        lines.append(f"## ⚫ 背誦（{len(memo_rows)}）")
        lines.append('')
        if memo_rows:
            lines.extend(render_table(memo_rows))
        else:
            lines.append('目前沒有標記為背誦的解法。')
        lines.append('')

        lines.append(f"## 🟢 熟悉（{len(familiar_rows)}）")
        lines.append('')
        if familiar_rows:
            lines.extend(render_table(familiar_rows))
        else:
            lines.append('目前沒有標記為熟悉的解法。')

        # 如果這個分類有對應的手寫筆記（docs/notes/{topic}.md），
        # 把它的內容直接併進同一頁最下方，跟上面自動產生的表格
        # 合成同一個檔案；沒有這份筆記檔案就完全不受影響。
        notes_path = os.path.join(notes_dir, f"{topic}.md")
        if os.path.exists(notes_path):
            with open(notes_path, 'r', encoding='utf-8') as nf:
                notes_content = nf.read().rstrip('\n')
            lines.append('')
            lines.append('---')
            lines.append('')
            lines.append(notes_content)

        with open(os.path.join(topics_out_dir, f"{topic}.md"), 'w', encoding='utf-8') as f:
            f.write('\n'.join(lines) + '\n')

    # 處理「完全沒有題目收錄、純粹只是一份分類總覽筆記」的情況
    # （例如籠統的 backtracking，底下四個子分類各自有題目，
    # 但 backtracking 本身一題都沒有）。只要 docs/notes/ 底下有
    # 對應檔名、但 topic_rows 裡沒有這個分類，就幫它產生一個
    # 「只有筆記、沒有題目表格」的頁面，避免筆記變成孤兒檔案。
    if os.path.isdir(notes_dir):
        for fname in os.listdir(notes_dir):
            if not fname.endswith('.md'):
                continue
            topic = fname[:-3]
            if topic in topic_rows:
                continue  # 已經在上面的迴圈處理過了，跳過
            notes_path = os.path.join(notes_dir, fname)
            with open(notes_path, 'r', encoding='utf-8') as nf:
                notes_content = nf.read().rstrip('\n')
            lines = [f"# {topic}", '', notes_content]
            with open(os.path.join(topics_out_dir, f"{topic}.md"), 'w', encoding='utf-8') as f:
                f.write('\n'.join(lines) + '\n')
            # 加進 topic_rows（空列表代表「沒有題目，只有筆記」），
            # 這樣 main() 產生 nav: 區塊時才會把這個分類也列進去，
            # 不然頁面雖然存在，但側邊導覽列看不到、點不進去。
            topic_rows[topic] = []

    return topic_rows


def load_ac_cache(cache_path):
    """讀取 fetch_leetcode_ac.py 產生的 leetcode_ac_cache.json，抓不到就回傳 None（不影響其他功能）。"""
    if not os.path.exists(cache_path):
        return None
    try:
        with open(cache_path, 'r', encoding='utf-8') as f:
            return json.load(f)
    except Exception:
        return None


# 固定的大分類顯示順序，跟 mkdocs nav 用的順序一致（依 GROUPS 出現順序去重，
# 最後補上 Other）。生疏／易忘清單分段時依此順序排列，而不是用字母排序，
# 這樣跟其他頁面（topics nav）的分類順序保持一致，比較好對照。
_GROUP_ORDER = []
for _pattern, _title in GROUPS:
    if _title not in _GROUP_ORDER:
        _GROUP_ORDER.append(_title)
_GROUP_ORDER.append('📄 Other')


def _group_anchor_id(group_title, prefix):
    """把分類標題（含 emoji／中文）轉成安全的 ASCII 錨點 id，
    搭配 <a id="..."></a> 手動錨點使用，不依賴 mkdocs 對 unicode 的 slugify 行為。"""
    ascii_part = re.sub(r'[^A-Za-z0-9]+', '-', group_title).strip('-').lower()
    return f'{prefix}-{ascii_part or "other"}'


# 複習清單合併表的「分類」欄位 badge，以及排序用的優先度（再練習 >
# 生疏 > 易忘 > 鞏固中 > 準熟練），同一個主題分類（Array、Math...）底下的題目會先照這個順序排，
# 再依題號排序。這個順序只影響 review.md 合併表的排列，跟 problem_status
# 判斷題目整體熟悉度用的優先序（生疏 > 再練習 > 易忘 > 鞏固中 > 準熟練 > 熟練）是分開的。
_FAMILIARITY_BADGE = {
    '生疏': '🔴 生疏',
    '再練習': '🟠 再練習',
    '易忘': '🟣 易忘',
    '鞏固中': '🔵 鞏固中',
    '準熟練': '🟤 準熟練',
    '背誦': '⚫ 背誦',
}
_FAMILIARITY_RANK = {'再練習': 0, '生疏': 1, '易忘': 2, '鞏固中': 3, '準熟練': 4, '背誦': 5}


def _build_combined_review_section(rows, id_prefix):
    """把「生疏／再練習／易忘／鞏固中／準熟練」五份清單的解法合併，依大分類（Array、
    Math...）分組，每個分類只出一張表，表格第一欄用 badge 標示這筆解法屬於
    哪一份清單，同分類內先依清單優先度排，再依題號排序。"""
    grouped = OrderedDict()
    for r in rows:
        grouped.setdefault(r['group'], []).append(r)
    for group_rows in grouped.values():
        group_rows.sort(key=lambda r: (_FAMILIARITY_RANK.get(r['familiarity'], 99), r['number']))

    lines = [f'目前共有 {len(rows)} 個解法標記為生疏／再練習／易忘／鞏固中／準熟練／背誦，依分類整理如下。', '']

    quick_links = []
    for group in _GROUP_ORDER:
        if group not in grouped:
            continue
        anchor = _group_anchor_id(group, id_prefix)
        quick_links.append(f"[{group}（{len(grouped[group])}）](#{anchor})")
    if quick_links:
        lines.append('📌 **快速跳轉：** ' + '　'.join(quick_links))
        lines.append('')

    for group in _GROUP_ORDER:
        if group not in grouped:
            continue
        group_rows = grouped[group]
        anchor = _group_anchor_id(group, id_prefix)
        lines.append(f'<a id="{anchor}"></a>')
        lines.append(f'#### {group}（{len(group_rows)}）')
        lines.append('')
        header = ['分類', '#', '題目', '難度', '標籤', '解法檔案', '時間', '空間']
        if SHOW_REVIEW_DATE:
            header.append('複習日期')
        header.append('官方解答')
        lines.append(md_row(header))
        lines.append(md_row(['---'] * len(header)))
        for r in group_rows:
            page_link = f"problems/{r['number']:04d}.md"
            title_cell = f"[{escape_cell(r['title'])}]({r['url']})" if r['url'] else escape_cell(r['title'])
            title_cell += company_sub(r['number'])
            file_cell = f"[C++]({page_link})" if r['file'] else ''
            badge = _FAMILIARITY_BADGE.get(r['familiarity'], escape_cell(r['familiarity']))
            cells = [badge, number_cell(r['number'], r['title']), title_cell, escape_cell(short_difficulty(r['difficulty'])),
                     escape_cell(r['tags']), file_cell, escape_cell(r['time']), escape_cell(r['space'])]
            if SHOW_REVIEW_DATE:
                cells.append(escape_cell(r.get('date', '')))
            cells.append(official_solution_badge(r.get('official_solution')))
            lines.append(md_row(cells))
        lines.append('')

    return lines


def build_review_page(problems, docs_dir, ac_cache_path='leetcode_ac_cache.json'):
    """列出所有標記為「生疏」的解法，並在最上方加上統計總覽，寫成 docs/review.md 複習清單"""
    def collect_rows(target_familiarity):
        result = []
        for problem in problems:
            for sol in problem['solutions']:
                if sol.get('familiarity') == target_familiarity:
                    topics_list = to_list(sol.get('topics'))
                    tags_list = to_list(sol.get('tags'))
                    group = group_for(topics_list[0]) if topics_list else '📄 Other'
                    result.append({
                        'number': problem['number'],
                        'title': problem['title'],
                        'url': problem.get('url', ''),
                        'file': sol.get('file', ''),
                        'difficulty': sol.get('difficulty', ''),
                        'tags': ', '.join(tags_list),
                        'time': sol.get('time', ''),
                        'space': sol.get('space', ''),
                        'topics': ', '.join(topics_list),
                        'group': group,
                        'date': get_latest_attempt_date(sol),
                        'official_solution': sol.get('official_solution') or '',
                    })
        result.sort(key=lambda r: r['number'])
        return result

    rows = collect_rows('生疏')
    zailianxi_rows = collect_rows('再練習')
    forgetful_rows = collect_rows('易忘')
    consolidating_rows = collect_rows('鞏固中')
    near_rows = collect_rows('準熟練')
    memo_rows = collect_rows('背誦')

    # 每一題的整體熟悉度：生疏 > 再練習 > 易忘 > 鞏固中 > 準熟練 > 熟練 > 未標記（優先度由左到右，只要任一解法符合就算該題）
    problem_status = {}
    topic_stats = OrderedDict()

    for problem in problems:
        sols = problem['solutions']
        statuses = {sol.get('familiarity') for sol in sols}
        if '生疏' in statuses:
            status = '生疏'
        elif '再練習' in statuses:
            status = '再練習'
        elif '易忘' in statuses:
            status = '易忘'
        elif '鞏固中' in statuses:
            status = '鞏固中'
        elif '準熟練' in statuses:
            status = '準熟練'
        elif '背誦' in statuses:
            status = '背誦'
        elif '熟練' in statuses:
            status = '熟練'
        else:
            status = '未標記'
        problem_status[problem['number']] = status

        problem_topics = set()
        for sol in sols:
            for topic in to_list(sol.get('topics')):
                problem_topics.add(topic)
        for topic in problem_topics:
            stat = topic_stats.setdefault(topic, {'生疏': 0, '再練習': 0, '易忘': 0, '鞏固中': 0, '準熟練': 0, '背誦': 0, '熟練': 0, '未標記': 0})
            stat[status] += 1

    total_problems = len(problems)
    total_shengshu = sum(1 for s in problem_status.values() if s == '生疏')
    total_zailianxi = sum(1 for s in problem_status.values() if s == '再練習')
    total_yiwang = sum(1 for s in problem_status.values() if s == '易忘')
    total_gonggu = sum(1 for s in problem_status.values() if s == '鞏固中')
    total_near = sum(1 for s in problem_status.values() if s == '準熟練')
    total_memo = sum(1 for s in problem_status.values() if s == '背誦')
    total_shulian = sum(1 for s in problem_status.values() if s == '熟練')
    total_unmarked = (total_problems - total_shengshu - total_zailianxi - total_yiwang
                      - total_gonggu - total_near - total_memo - total_shulian)

    ac_info = load_ac_cache(ac_cache_path)

    # 把生疏／再練習／易忘／鞏固中四份清單合併成一份，每筆解法各自帶著
    # 自己的 familiarity，後面依分類（Array、Math...）分組、每個分類一張表。
    combined_rows = []
    for familiarity, flist in (('生疏', rows), ('再練習', zailianxi_rows),
                               ('易忘', forgetful_rows), ('鞏固中', consolidating_rows),
                               ('準熟練', near_rows), ('背誦', memo_rows)):
        for r in flist:
            r2 = dict(r)
            r2['familiarity'] = familiarity
            combined_rows.append(r2)

    lines = ['# 📝 複習清單', '']
    lines.append('## 📊 總覽')
    lines.append('')

    if ac_info and ac_info.get('num_solved') is not None:
        fetched_at = ac_info.get('fetched_at', '')
        num_total = ac_info.get('num_total')
        total_str = f" / {num_total}" if num_total else ''
        lines.append(f"- **LeetCode 網站 AC 總數：** {ac_info['num_solved']}{total_str} 題"
                     f"（最後更新：{fetched_at}）")
    else:
        lines.append("- **LeetCode 網站 AC 總數：** 尚未取得，請先執行 `python3 tools/fetch_leetcode_ac.py`")

    lines.append(f"- **目前收錄總題目數：** {total_problems} 題　"
                 f"🔴 生疏：{total_shengshu} 題　🟠 再練習：{total_zailianxi} 題　"
                 f"🟣 易忘：{total_yiwang} 題　🔵 鞏固中：{total_gonggu} 題　"
                 f"🟤 準熟練：{total_near} 題　⚫ 背誦：{total_memo} 題　🟢 熟練：{total_shulian} 題　"
                 f"⚪ 未標記：{total_unmarked} 題")
    lines.append('')
    lines.append('---')
    lines.append('')

    lines.append('## 📝 複習清單（依分類）')
    lines.append('')
    lines.extend(_build_combined_review_section(combined_rows, 'review'))

    lines.append('---')
    lines.append('')
    lines.append('## 📊 各分類生疏 / 再練習 / 易忘 / 鞏固中 / 準熟練 / 熟練統計')
    lines.append('')
    lines.append('| 分類 | 🔴 生疏 | 🟠 再練習 | 🟣 易忘 | 🔵 鞏固中 | 🟤 準熟練 | ⚫ 背誦 | 🟢 熟練 | ⚪ 未標記 | 總數 |')
    lines.append('| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |')
    for topic, stat in sorted(topic_stats.items()):
        topic_total = (stat['生疏'] + stat['再練習'] + stat['易忘'] +
                       stat['鞏固中'] + stat['準熟練'] + stat['背誦'] + stat['熟練'] + stat['未標記'])
        lines.append(f"| [{topic}](topics/{topic}.md) | {stat['生疏']} | {stat['再練習']} | "
                     f"{stat['易忘']} | {stat['鞏固中']} | {stat['準熟練']} | {stat['背誦']} | {stat['熟練']} | "
                     f"{stat['未標記']} | {topic_total} |")
    lines.append('')

    with open(os.path.join(docs_dir, 'review.md'), 'w', encoding='utf-8') as f:
        f.write('\n'.join(lines) + '\n')

    return (len(rows) + len(zailianxi_rows) + len(forgetful_rows)
            + len(consolidating_rows) + len(near_rows))


def get_latest_attempt_date(entity):
    """回傳這個實體（可以是題目層級或解法層級）attempts 清單裡最新
    一筆的日期字串，沒有就回傳空字串。"""
    attempts = entity.get('attempts') or []
    dates = [a.get('date') for a in attempts if a.get('date')]
    return max(dates) if dates else ''


def build_topic_index_page(problems, docs_dir):
    """
    自動產生 docs/topic_index.md：
    - 篩選條件：某個解法變體有複習日期（該解法自己的 attempts 裡至少
      一筆有 date）就列出來——練習歷程、代表題現在都是「解法層級」的
      欄位，不是題目層級，同一題不同解法變體可以各自獨立有沒有練習過
    - 分組方式：跟網站其他地方一樣，用 group_for() + CATEGORY_ORDER
    - 欄位：跟 review.md 一致（# 題目 難度 標籤 解法檔案 時間 空間），
      多加一欄複習日期
    - 代表題：用 👑 + 代表題標籤 標示在題目名稱前面（換行顯示）
    """
    by_group = {}

    for problem in problems:
        for sol in problem.get('solutions', []) or []:
            if not sol.get('is_representative'):
                continue  # 只留手動標記的代表題
            latest_date = get_latest_attempt_date(sol)
            if not latest_date:
                continue  # 這個解法變體沒有複習日期，跳過

            groups = {group_for(slug) for slug in to_list(sol.get('topics'))}
            if not groups:
                continue  # 沒有分類主題，沒地方歸類，跳過

            row = {
                'number': problem['number'],
                'title': problem['title'],
                'url': problem.get('url', ''),
                'difficulty': sol.get('difficulty', ''),
                'tags': ', '.join(to_list(sol.get('tags'))),
                'file': sol.get('file', ''),
                'time': sol.get('time', ''),
                'space': sol.get('space', ''),
                'is_representative': bool(sol.get('is_representative')),
                'representative_tag': sol.get('representative_tag') or '',
                'date': latest_date,
            }
            for group in groups:
                by_group.setdefault(group, []).append(row)

    lines = [
        "# 主題索引 Topic Index",
        "",
        "只要有複習紀錄（某個解法的練習歷程裡有日期）的題目，都會依分類",
        "列在這裡，跟 docs/topics/*.md、複習清單用同一套分類方式。",
        "👑 代表這個解法是手動標記過的代表題。這份頁面是自動產生的，",
        "不要直接編輯，下次重新產生網站時會被覆蓋掉。",
        "",
        "---",
        "",
    ]

    ordered_groups = [g for g in CATEGORY_ORDER if g in by_group]
    ordered_groups += sorted(g for g in by_group if g not in CATEGORY_ORDER)

    total = 0
    for group in ordered_groups:
        lines.append(f"## {group}")
        lines.append('')
        header = ['#', '題目', '難度', '標籤', '解法檔案', '時間', '空間']
        if SHOW_REVIEW_DATE:
            header.append('複習日期')
        lines.append(md_row(header))
        lines.append(md_row(['---'] * len(header)))
        rows = sorted(by_group[group], key=lambda r: r['number'])
        for r in rows:
            link_part = f"[{escape_cell(r['title'])}]({r['url']})" if r['url'] else escape_cell(r['title'])
            if r['is_representative']:
                crown_line = f"👑 **{escape_cell(r['representative_tag'])}**" if r['representative_tag'] else '👑'
                title_cell = f"{crown_line}<br>{link_part}"
            else:
                title_cell = link_part
            title_cell += company_sub(r['number'])
            page_link = f"problems/{r['number']:04d}.md"
            file_cell = f"[C++]({page_link})" if r['file'] else ''
            cells = [number_cell(r['number'], r['title']), title_cell, escape_cell(short_difficulty(r['difficulty'])),
                     escape_cell(r['tags']), file_cell, escape_cell(r['time']), escape_cell(r['space'])]
            if SHOW_REVIEW_DATE:
                cells.append(escape_cell(r['date']))
            lines.append(md_row(cells))
            total += 1
        lines.append('')
        lines.append('---')
        lines.append('')

    with open(os.path.join(docs_dir, 'topic_index.md'), 'w', encoding='utf-8') as f:
        f.write('\n'.join(lines) + '\n')

    return total


def build_pattern_page(pattern_dir, docs_dir):
    """
    自動產生 docs/pattern.md：
    - 把 pattern/ 資料夾底下每一個檔案的內容，直接內嵌成同一頁的程式碼區塊
      （不是連到 GitHub 的資料夾連結，而是跟 docs/problems/*.md 一樣，
      直接把程式碼顯示在頁面上）
    - pattern/ 裡的檔案不一定有 .cpp 副檔名（例如 LCS、prefixSum 這種
      純函式片段），但內容都是 C++，所以語言固定用 cpp 顯示
    - 依檔名字母順序排列，不分類、不分組——這裡存的是零散的演算法模板片段，
      不是完整題解，用不到跟題目一樣的分類系統
    - 這份頁面是自動產生的，不要直接編輯 docs/pattern.md 本身，
      要改內容請改 pattern/ 底下對應的檔案，再重新執行這支腳本
    """
    if not os.path.isdir(pattern_dir):
        return 0

    filenames = sorted(
        f for f in os.listdir(pattern_dir)
        if not f.startswith('.')
        and os.path.isfile(os.path.join(pattern_dir, f))
    )

    lines = [
        "# 🧩 演算法模板 Pattern",
        "",
        "常用演算法片段的模板庫，直接存在 `pattern/` 資料夾底下，",
        "跟題解（`docs/problems/*.md`）不同，這裡只是零散的程式碼片段，",
        "不是完整可編譯的題解，複習時方便直接複製貼上。",
        "",
        "---",
        "",
    ]

    for fname in filenames:
        fpath = os.path.join(pattern_dir, fname)
        with open(fpath, encoding='utf-8', errors='replace') as f:
            content = f.read()

        lines.append(f"## {fname}")
        lines.append('')
        lines.append("```cpp")
        lines.append(content.rstrip('\n'))
        lines.append("```")
        lines.append('')

    with open(os.path.join(docs_dir, 'pattern.md'), 'w', encoding='utf-8') as f:
        f.write('\n'.join(lines) + '\n')

    return len(filenames)


def main():
    if len(sys.argv) != 4:
        print("Usage: python3 generate_site.py <metadata_dir> <solution_dir> <docs_dir>")
        sys.exit(1)

    meta_dir, solution_dir, docs_dir = sys.argv[1:4]
    problems_out_dir = os.path.join(docs_dir, 'problems')
    topics_out_dir = os.path.join(docs_dir, 'topics')
    os.makedirs(problems_out_dir, exist_ok=True)

    problems = load_metadata(meta_dir)
    premium_count = load_premium_titles()
    company_count = load_company_tags()
    if company_count:
        print(f"公司出現次數：{company_count} 題有資料（題目頁會顯示 🏢）")
    print(f"Premium 清單：{premium_count} 題（題號後面會加 🔒）")
    print(f"讀取到 {len(problems)} 題 metadata")

    all_missing = []
    for problem in problems:
        content, missing = build_problem_page(problem, solution_dir)
        number = problem['number']
        out_path = os.path.join(problems_out_dir, f"{number:04d}.md")
        with open(out_path, 'w', encoding='utf-8') as f:
            f.write(content)
        if missing:
            all_missing.append((number, missing))

    print(f"寫入 {len(problems)} 個 docs/problems/*.md")
    if all_missing:
        print(f"\n⚠️ 有 {len(all_missing)} 題找不到對應的 .cpp 檔案：")
        for number, files in all_missing[:20]:
            print(f"  {number:04d}: 缺少 {files}")

    topic_rows = build_topic_indexes(problems, topics_out_dir)
    print(f"\n寫入 {len(topic_rows)} 個 docs/topics/*.md")

    review_count = build_review_page(problems, docs_dir)
    print(f"複習清單（生疏／再練習／易忘／鞏固中／準熟練）: {review_count} 筆 -> docs/review.md")

    topic_index_count = build_topic_index_page(problems, docs_dir)
    print(f"主題索引: {topic_index_count} 筆代表題 -> docs/topic_index.md")

    # pattern/ 資料夾固定在 repo 根目錄，跟 solution_dir 平行；這支腳本
    # 本來就假設是在 repo 根目錄執行（meta_dir='metadata'、solution_dir='solution'
    # 都是相對路徑），所以這裡直接用 'pattern' 這個相對路徑，不用再額外傳參數。
    pattern_count = build_pattern_page('pattern', docs_dir)
    print(f"演算法模板: {pattern_count} 個檔案 -> docs/pattern.md")

    # 分類顯示順序共用模組層級的 CATEGORY_ORDER（不再依賴 metadata 掃描
    # 順序，避免每次改資料 nav 順序就跟著亂跳）。沒列在這裡的分類（例如
    # 未來新增的 GROUPS 規則、或掉進 📄 Other 的）會被排在最後面。

    nav_entries = OrderedDict()
    for topic in topic_rows:
        group_title = group_for(topic)
        nav_entries.setdefault(group_title, []).append(topic)

    def category_sort_key(group_title):
        if group_title in CATEGORY_ORDER:
            return (0, CATEGORY_ORDER.index(group_title))
        return (1, group_title)  # 沒列出的分類排最後，彼此間照字母排序

    sorted_groups = sorted(nav_entries.keys(), key=category_sort_key)

    print("\n\n----- 貼到 mkdocs.yml 的 nav: 區塊 -----\n")
    print("nav:")
    print("  - 首頁: index.md")
    print("  - 📝 複習清單: review.md")
    print("  - 👑 主題索引: topic_index.md")
    print("  - 📐 著名定理: algorithms.md")
    print("  - 🧩 演算法模板: pattern.md")
    print("  - 🔒 Premium 題目: premium.md")
    for group_title in sorted_groups:
        print(f"  - {group_title}:")
        for topic in nav_entries[group_title]:
            print(f"      - {topic}: topics/{topic}.md")

if __name__ == '__main__':
    main()
