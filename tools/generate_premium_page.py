#!/usr/bin/env python3
"""
產生 docs/premium.md：LeetCode Premium 題目清單，標示哪些已收錄在筆記裡。

用法（在 repo 根目錄）：
    python3 tools/generate_premium_page.py tools/premium_list.txt metadata docs
    python3 tools/generate_premium_page.py tools/premium_list.txt metadata docs --show-sql

輸入：
- premium_list.txt：每行長得像  0 'Binary Tree Upside Down' 'Medium'
  行首的數字只是清單序號，不是題號，會被忽略；標題含單引號時外層用雙引號。
- premium_categories.txt（跟 premium_list.txt 放同一個資料夾）：
  每行「分類<Tab>題目標題」，把 premium 題目歸到筆記用的分類。
  沒列在裡面的題目歸到 📄 Other；檔案不存在就不分類，退回依難度分段。
- metadata/*.yml：跟 generate_site.py 同一份，用「標題」比對（忽略大小寫與標點）。

輸出：
- docs/premium.md：總覽 + 已收錄（依分類分組，格式比照 review.md）
  + 未收錄（同樣依分類分組，分類內依難度排序）
- 🔢 SQL 分類的未收錄題目預設不列出（暫不收錄），只在總覽顯示題數；
  加 --show-sql 才會列出。已收錄的 SQL 題目不受影響，照常顯示。
- 分類、難度縮寫、跳脫函式都直接沿用 generate_site.py，兩邊保持一致
"""
import os
import re
import sys
from collections import OrderedDict

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import generate_site as gs  # 有 if __name__ == '__main__' 保護，import 不會執行網站產生

LINE_RE = re.compile(r"""^\s*\d+\s+(['"])(.*)\1\s+(['"])(\w+)\3\s*$""")

# 熟悉度優先序（越前面越需要複習），跟 review.md 判斷題目整體狀態的順序一致
_STATUS_ORDER = ['生疏', '再練習', '易忘', '鞏固中', '準熟練', '背誦', '熟練']
_STATUS_BADGE = {
    '生疏': '🔴 生疏', '再練習': '🟠 再練習', '易忘': '🟣 易忘',
    '鞏固中': '🔵 鞏固中', '準熟練': '🟤 準熟練', '背誦': '⚫ 背誦', '熟練': '🟢 熟練',
}
_DIFF_ICON = {'Easy': '🟢 E', 'Medium': '🟡 M', 'Hard': '🔴 H'}
_DIFF_RANK = {'Easy': 0, 'Medium': 1, 'Hard': 2}
SQL_GROUP = '🔢 SQL'
OTHER_GROUP = '📄 Other'


def norm(title):
    """標題正規化：小寫、只留英數，用來比對 premium 清單與 metadata 的標題。"""
    return re.sub(r'[^a-z0-9]+', '', title.lower())


def slugify(title):
    """LeetCode 題目網址 slug（少數特殊標題可能不準，連結僅供參考）。"""
    t = title.lower().replace("'", '')
    return re.sub(r'[^a-z0-9]+', '-', t).strip('-')


def load_premium(path):
    items = []
    bad = []
    with open(path, encoding='utf-8') as f:
        for line in f:
            if not line.strip():
                continue
            m = LINE_RE.match(line)
            if not m:
                bad.append(line.rstrip('\n'))
                continue
            items.append({'title': m.group(2), 'difficulty': m.group(4)})
    return items, bad


def load_categories(path):
    """讀 premium_categories.txt，回傳 {正規化標題: 分類}；檔案不存在回傳 None。"""
    if not os.path.exists(path):
        return None
    cats = {}
    with open(path, encoding='utf-8') as f:
        for line in f:
            if not line.strip() or line.lstrip().startswith('#'):
                continue
            if '\t' not in line:
                continue
            cat, title = line.rstrip('\n').split('\t', 1)
            cats[norm(title)] = cat.strip()
    return cats


def load_paid_titles(path):
    """讀 paid_titles.txt（一行一個標題），回傳正規化標題集合；檔案不存在回傳 None。"""
    if not os.path.exists(path):
        return None
    with open(path, encoding='utf-8') as f:
        return {norm(l.strip()) for l in f if l.strip() and not l.startswith('#')}


def joined(problem, getter):
    """把一題所有解法的某個欄位合併成一個儲存格：
    解法順序跟題解頁一致（複雜度由低到高），重複的值只留一個，空值略過，多個值用 <br> 分行。"""
    sols = sorted(problem['solutions'], key=lambda s: gs.complexity_rank(s.get('time', '')))
    values = []
    for sol in sols:
        v = getter(sol)
        if v and v not in values:
            values.append(v)
    return '<br>'.join(values)


def problem_status(problem):
    statuses = {s.get('familiarity') for s in problem['solutions']}
    for st in _STATUS_ORDER:
        if st in statuses:
            return st
    return '未標記'


def main():
    show_sql = '--show-sql' in sys.argv
    args = [a for a in sys.argv[1:] if not a.startswith('--')]
    if len(args) != 3:
        print("Usage: python3 generate_premium_page.py <premium_list.txt> <metadata_dir> <docs_dir> [--show-sql]")
        sys.exit(1)
    list_path, meta_dir, docs_dir = args
    cats = load_categories(os.path.join(os.path.dirname(os.path.abspath(list_path)),
                                        'premium_categories.txt'))

    premium, bad_lines = load_premium(list_path)

    # 防呆：只保留 LeetCode 官方標示為付費的題目（tools/paid_titles.txt，由 sync_paid_titles.py 產生）
    paid = load_paid_titles(os.path.join(os.path.dirname(os.path.abspath(list_path)), 'paid_titles.txt'))
    not_paid = []
    if paid is not None:
        not_paid = [it for it in premium if norm(it['title']) not in paid]
        premium = [it for it in premium if norm(it['title']) in paid]

    problems = gs.load_metadata(meta_dir)
    by_title = {norm(p['title']): p for p in problems}

    included = []     # (premium_item, problem)
    missing = []      # premium_item
    seen = set()
    for item in premium:
        key = norm(item['title'])
        if key in seen:
            continue  # 清單裡重複的標題只算一次
        seen.add(key)
        p = by_title.get(key)
        if p:
            included.append((item, p))
        else:
            missing.append(item)

    # ---- 組頁面 ----
    total = len(included) + len(missing)
    lines = ['# 🔒 Premium 題目清單', '']
    sql_total = sum(1 for it in missing if cats and cats.get(norm(it['title'])) == SQL_GROUP)
    summary = (f"- **Premium 題目總數：** {total} 題　✅ 已收錄：{len(included)} 題　"
               f"⬜ 未收錄：{len(missing)} 題")
    if sql_total and not show_sql:
        summary += f"（其中 🔢 SQL {sql_total} 題暫不列出）"
    lines.append(summary)
    for diff in ('Easy', 'Medium', 'Hard'):
        inc = sum(1 for it, _ in included if it['difficulty'] == diff)
        mis = sum(1 for it in missing if it['difficulty'] == diff)
        lines.append(f"- {_DIFF_ICON[diff]}：已收錄 {inc} / 共 {inc + mis}")
    lines.append('')
    lines.append('這份頁面是自動產生的，不要直接編輯，下次重新產生時會被覆蓋掉。')
    lines.append('')
    lines.append('---')
    lines.append('')

    # 已收錄：依分類分組
    grouped = OrderedDict()
    for item, p in included:
        topics = []
        for sol in p['solutions']:
            topics += gs.to_list(sol.get('topics'))
        group = gs.group_for(topics[0]) if topics else '📄 Other'
        grouped.setdefault(group, []).append((item, p))

    lines.append(f'## ✅ 已收錄（{len(included)}）')
    lines.append('')
    ordered = [g for g in gs.CATEGORY_ORDER if g in grouped]
    ordered += sorted(g for g in grouped if g not in gs.CATEGORY_ORDER)
    for group in ordered:
        rows = sorted(grouped[group], key=lambda r: r[1]['number'])
        lines.append(f'### {group}（{len(rows)}）')
        lines.append('')
        header = ['#', '題目', '難度', '熟悉度', '解法檔案', '時間', '空間', '官方解答']
        lines.append(gs.md_row(header))
        lines.append(gs.md_row(['---'] * len(header)))
        for item, p in rows:
            title = gs.escape_cell(p['title'])
            title_cell = f"[{title}]({p['url']})" if p.get('url') else title
            status = problem_status(p)
            cells = [f"{p['number']} [🔒](https://smartcsie.github.io/leetcode/premium/)", title_cell, _DIFF_ICON.get(item['difficulty'], item['difficulty']),
                     _STATUS_BADGE.get(status, '⚪ 未標記'),
                     f"[C++](problems/{p['number']:04d}.md)",
                     joined(p, lambda sol: gs.escape_cell(sol.get('time', ''))),
                     joined(p, lambda sol: gs.escape_cell(sol.get('space', ''))),
                     joined(p, lambda sol: gs.official_solution_badge(sol.get('official_solution')))]
            lines.append(gs.md_row(cells))
        lines.append('')

    lines.append('---')
    lines.append('')

    # 未收錄：依筆記分類分組，分類內依難度（Easy -> Hard）再依清單順序排列
    def category_of(item):
        if cats is None:
            return OTHER_GROUP
        return cats.get(norm(item['title']), OTHER_GROUP)

    sql_missing = [it for it in missing if category_of(it) == SQL_GROUP]
    shown_missing = missing if show_sql else [it for it in missing if category_of(it) != SQL_GROUP]

    if cats is None:
        lines.append(f'## ⬜ 未收錄（{len(missing)}）')
        lines.append('')
        lines.append('找不到 premium_categories.txt，所以沒有分類，改依難度分段。')
        lines.append('')
        for diff in ('Easy', 'Medium', 'Hard'):
            rows = [it for it in missing if it['difficulty'] == diff]
            if not rows:
                continue
            lines.append(f'### {_DIFF_ICON[diff]}（{len(rows)}）')
            lines.append('')
            lines.append(gs.md_row(['題目', '難度']))
            lines.append(gs.md_row(['---', '---']))
            for it in rows:
                url = f"https://leetcode.com/problems/{slugify(it['title'])}/"
                lines.append(gs.md_row([f"[{gs.escape_cell(it['title'])}]({url})",
                                        _DIFF_ICON.get(diff, diff)]))
            lines.append('')
    else:
        lines.append(f'## ⬜ 未收錄（{len(shown_missing)}）')
        lines.append('')
        note = '清單裡的序號不是題號，所以這裡沒有題號欄；連結是用標題推出來的網址，少數題目可能對不上。'
        if sql_missing and not show_sql:
            note += f'\n\n🔢 SQL 另有 {len(sql_missing)} 題未收錄，暫不列出。'
        lines.append(note)
        lines.append('')

        by_cat = OrderedDict()
        for idx, it in enumerate(shown_missing):
            by_cat.setdefault(category_of(it), []).append((idx, it))
        order = [g for g in gs.CATEGORY_ORDER if g in by_cat]
        order += sorted(g for g in by_cat if g not in gs.CATEGORY_ORDER)

        quick = [f"[{g}（{len(by_cat[g])}）](#{gs._group_anchor_id(g, 'premium-missing')})" for g in order]
        if quick:
            lines.append('📌 **快速跳轉：** ' + '　'.join(quick))
            lines.append('')

        for group in order:
            rows = sorted(by_cat[group], key=lambda r: (_DIFF_RANK.get(r[1]['difficulty'], 9), r[0]))
            lines.append(f'<a id="{gs._group_anchor_id(group, "premium-missing")}"></a>')
            lines.append(f'### {group}（{len(rows)}）')
            lines.append('')
            lines.append(gs.md_row(['題目', '難度']))
            lines.append(gs.md_row(['---', '---']))
            for _, it in rows:
                url = f"https://leetcode.com/problems/{slugify(it['title'])}/"
                lines.append(gs.md_row([f"[{gs.escape_cell(it['title'])}]({url})",
                                        _DIFF_ICON.get(it['difficulty'], it['difficulty'])]))
            lines.append('')

    out_path = os.path.join(docs_dir, 'premium.md')
    with open(out_path, 'w', encoding='utf-8') as f:
        f.write('\n'.join(lines) + '\n')

    print(f"Premium 清單 {total} 題：已收錄 {len(included)}、未收錄 {len(missing)} -> {out_path}")
    if cats is None:
        print("⚠️ 找不到 premium_categories.txt，未收錄題目沒有分類。")
    else:
        unknown = [it['title'] for it in premium if norm(it['title']) not in cats]
        if unknown:
            print(f"⚠️ 有 {len(unknown)} 題沒有在 premium_categories.txt 裡，已歸到 📄 Other：")
            for t in unknown[:10]:
                print('   ', t)
    if paid is None:
        print("⚠️ 找不到 paid_titles.txt，沒有驗證付費狀態；請先執行 python3 tools/sync_paid_titles.py")
    elif not_paid:
        print(f"⚠️ 有 {len(not_paid)} 題不是付費題，已排除，不會出現在 premium.md：")
        for it in not_paid:
            print('   ', it['title'])
        print("   （請執行 python3 tools/sync_paid_titles.py --apply 把它們從 premium_list.txt 移除）")
    if bad_lines:
        print(f"⚠️ 有 {len(bad_lines)} 行格式無法解析，已略過：")
        for l in bad_lines[:10]:
            print('   ', l)
    print('\nnav 加入這一行（貼在 mkdocs.yml）：')
    print('  - 🔒 Premium 題目: premium.md')


if __name__ == '__main__':
    main()
