#!/usr/bin/env python3
"""daily_queue.py — 每日題單產生器（間隔重複，不需要 AI）

從 repo 根目錄執行：
    python3 tools/daily_queue.py                       # 預設：複習 6 題 + 新題 4 題
    python3 tools/daily_queue.py --review 8 --new 3
    python3 tools/daily_queue.py --md docs/today.md    # 同時產生網站頁面
    python3 tools/daily_queue.py --md docs/today.md --archive docs/daily   # 另外保留每天的題單，可回頭看前一天
    python3 tools/daily_queue.py --md docs/today.md --archive docs/daily --freeze   # 當天第一次產生後固定題單，之後重跑不換題，只更新完成打勾
    python3 tools/daily_queue.py --md docs/today.md --archive docs/daily --freeze --add-review 3 --add-new 3   # 練習完還想多做：在已固定的題單後面再追加題目
    python3 tools/daily_queue.py --company google                       # 依 Google 出現次數挑題（需要 company_tags.json，用 fetch_company_tags.py --all --save 產生）
    python3 tools/daily_queue.py --target 0.7 --deadline 2027-06-20   # 顯示距離目標的進度
    python3 tools/daily_queue.py --ignore tools/ignore_numbers.txt    # 這些題號不算進分母、也不排進題單（例如 premium）

規則（可在下面 REVIEW_INTERVAL_DAYS 調整，這是我預設的間隔，不是你原本的升降規則）：
  - 每個「解法」依熟悉度有一個複習間隔；距離最後一次練習（attempts 最新日期，沒有就用 mastered_date）
    超過間隔就算到期。從沒有日期的到期題視為最優先。
  - 到期的題依「逾期比例 × 等級權重」排序，易忘、再練習優先。
  - 熟練目前不排進每日題單（MASTERED_REVIEW_DAYS = None）；之後想抽查，把它改成天數（例如 90）。
  - 「背誦」（特殊解法，要找時間背）不排進每日題單，也不算進熟練；只會顯示在分布統計裡。
  - 新題從「生疏」挑：代表題優先，其次 Easy→Hard，同一個分類盡量不重複，不足再補。
  - 加 --company google：新題改成「Google 出現次數高的優先」（近 3 個月權重最高，見 COMPANY_BUCKET_WEIGHT），
    複習題的排序也依 Google 次數加權（--company-boost，預設 0.5；0 = 不影響複習順序）。
    沒有 Google 資料的題排在有資料的後面。
"""
import argparse, glob, math, os, random, re, sys
from datetime import date, datetime, timedelta

try:
    import yaml
except ImportError:
    print("需要 PyYAML，請先執行: pip install pyyaml --break-system-packages")
    sys.exit(1)

# 熟練題要不要排進每日複習：
#   None = 完全不排（目前設定）
#   填天數（例如 90）= 超過這麼多天沒練的熟練題才抽查；沒有任何日期紀錄的熟練題不算到期
MASTERED_REVIEW_DAYS = None
# 複習間隔（天）。「生疏」不在這裡，因為它屬於新題。
REVIEW_INTERVAL_DAYS = {'易忘': 2, '再練習': 3, '練習過': 5, '鞏固中': 5, '準熟練': 10}
if MASTERED_REVIEW_DAYS:
    REVIEW_INTERVAL_DAYS['熟練'] = MASTERED_REVIEW_DAYS
# 到期排序的等級權重：越容易忘的越優先
LEVEL_WEIGHT = {'易忘': 1.5, '再練習': 1.3, '練習過': 1.1, '鞏固中': 1.2, '準熟練': 1.1, '熟練': 0.5}
LEVEL_EMOJI = {'生疏': '🔴', '再練習': '🟠', '易忘': '🟣', '鞏固中': '🔵', '準熟練': '🟤', '熟練': '🟢', '練習過': '🟡', '背誦': '⚫'}
DIFF_RANK = {'easy': 0, 'medium': 1, 'hard': 2}
# 公司出現次數的時間權重（越近越重要）。key 對應 LeetCode 的 companyTagStatsV2。
COMPANY_BUCKET_WEIGHT = {'three_months': 1.0, 'six_months': 0.7, 'more_than_six_months': 0.4}
COMPANY_BUCKET_LABEL = {'three_months': '近3月', 'six_months': '3-6月', 'more_than_six_months': '6月前'}


def parse_date(s):
    if not s:
        return None
    if isinstance(s, date):
        return s if not isinstance(s, datetime) else s.date()
    try:
        return datetime.strptime(str(s)[:10], '%Y-%m-%d').date()
    except ValueError:
        return None


def diff_rank(d):
    d = (d or '').lower()
    for k, v in DIFF_RANK.items():
        if k in d:
            return v
    return 1


def load_company_scores(path, company):
    """讀 company_tags.json，回傳 {題號: {'score': 加權分數, 'by': {區間: 次數}}}。company 比對公司名稱或 slug（不分大小寫）。"""
    import json
    if not os.path.isfile(path):
        sys.exit(f'找不到 {path}。請先執行：python3 tools/fetch_company_tags.py --all --save')
    data = json.load(open(path, encoding='utf-8'))
    want = company.strip().lower()
    out = {}
    for slug, rec in data.items():
        num = rec.get('number')
        if num is None:
            continue
        by = {}
        for bucket, lst in (rec.get('buckets') or {}).items():
            for c in lst:
                if str(c.get('name', '')).lower() == want or str(c.get('slug', '')).lower() == want:
                    by[bucket] = by.get(bucket, 0) + int(c.get('times') or 0)
        score = sum(COMPANY_BUCKET_WEIGHT.get(b, 0.5) * n for b, n in by.items())
        out[int(num)] = {'score': score, 'by': by}
    return out, len(data)


def company_tag(it, company):
    """顯示用：🏢 Google 近3月25、6月前3；沒有次數就回傳空字串。"""
    by = it.get('cby') or {}
    parts = [f"{COMPANY_BUCKET_LABEL.get(b, b)}{n}" for b, n in sorted(by.items(), key=lambda kv: list(COMPANY_BUCKET_WEIGHT).index(kv[0]) if kv[0] in COMPANY_BUCKET_WEIGHT else 9) if n]
    return f" · 🏢 {company.title()} " + '、'.join(parts) if parts else ''


def load_items(meta_dir, ignore):
    items = []
    for path in sorted(glob.glob(os.path.join(meta_dir, '*.yml'))):
        try:
            data = yaml.safe_load(open(path, encoding='utf-8')) or {}
        except Exception as e:
            print(f'⚠️ 略過 {path}: {e}', file=sys.stderr)
            continue
        num = data.get('number')
        if num is None or int(num) in ignore:
            continue
        for sol in data.get('solutions') or []:
            attempts = sol.get('attempts') or []
            dates = [d for d in (parse_date(a.get('date')) for a in attempts if isinstance(a, dict)) if d]
            last = max(dates) if dates else parse_date(sol.get('mastered_date'))
            topics = sol.get('topics') or []
            if isinstance(topics, str):
                topics = [topics]
            items.append({
                'number': int(num), 'title': data.get('title', ''), 'url': data.get('url', ''),
                'file': sol.get('file', ''), 'level': sol.get('familiarity') or '未標記',
                'difficulty': sol.get('difficulty', ''), 'topic': topics[0] if topics else '',
                'last': last, 'rep': bool(sol.get('is_representative')),
            })
    return items


def pick_review(items, today, n, boost=0.0, cmax=0.0):
    due = []
    for it in items:
        interval = REVIEW_INTERVAL_DAYS.get(it['level'])
        if not interval:
            continue
        days = (today - it['last']).days if it['last'] else None
        if days is None and it['level'] == '熟練':   # 沒有日期紀錄的熟練題不算到期，避免淹沒其他題
            continue
        if days is not None and days < interval:
            continue
        ratio = 99.0 if days is None else days / interval   # 從沒有日期的到期題視為最優先
        cboost = 1 + boost * (it.get('cscore', 0) / cmax) if cmax else 1
        it = dict(it, days=days, score=ratio * LEVEL_WEIGHT[it['level']] * cboost)
        due.append(it)
    due.sort(key=lambda x: (-x['score'], x['number']))
    seen, out = set(), []
    for it in due:  # 同一題的多個解法只排一次
        if it['number'] in seen:
            continue
        seen.add(it['number'])
        out.append(it)
    return out[:n], len(out)


def pick_new(items, exclude_numbers, n):
    cands = [it for it in items if it['level'] == '生疏' and it['number'] not in exclude_numbers]
    cands.sort(key=lambda x: (-x.get('cscore', 0), not x['rep'], diff_rank(x['difficulty']), x['number']))
    out, used_topics, seen = [], set(), set()
    for it in cands:                      # 第一輪：分類不重複
        if len(out) >= n:
            break
        if it['number'] in seen or it['topic'] in used_topics:
            continue
        out.append(it); seen.add(it['number']); used_topics.add(it['topic'])
    for it in cands:                      # 第二輪：不足再補
        if len(out) >= n:
            break
        if it['number'] in seen:
            continue
        out.append(it); seen.add(it['number'])
    return out, len(cands)


def load_frozen(paths, today):
    """從今天已產生的題單（archive 或 today.md）讀回題號；找不到或日期不是今天就回傳 None。"""
    for path in paths:
        if not path or not os.path.isfile(path):
            continue
        lines = open(path, encoding='utf-8').read().splitlines()
        if not lines or today.isoformat() not in lines[0]:
            continue
        rev, new, section, due_total, pool = [], [], None, None, None
        for line in lines:
            if line.startswith('🔁'):
                section = 'review'
                m = re.search(r'到期共 (\d+) 題', line)
                due_total = int(m.group(1)) if m else None
            elif line.startswith('🆕'):
                section = 'new'
                m = re.search(r'生疏池 (\d+) 題', line)
                pool = int(m.group(1)) if m else None
            elif line.startswith('- [') and section:
                m = re.search(r'\[(\d+)\. ', line)
                if m:
                    (rev if section == 'review' else new).append(int(m.group(1)))
        if rev or new:
            return rev, new, due_total, pool
    return None


def pick_by_numbers(items, numbers, today):
    """依題號找回最新資料（同題多解法取最近練習的）。已不存在的題號略過。"""
    by_num = {}
    for it in items:
        cur = by_num.get(it['number'])
        if cur is None or (it['last'] or date.min) > (cur['last'] or date.min):
            by_num[it['number']] = it
    out = []
    for n in numbers:
        it = by_num.get(n)
        if it:
            out.append(dict(it, days=(today - it['last']).days if it['last'] else None))
    return out


def fmt_line(it, extra=''):
    emoji = LEVEL_EMOJI.get(it['level'], '⚪')
    last = it['last'].isoformat() if it['last'] else '從未記錄'
    return f"{emoji} {it['number']:>4}  {it['title']}  [{it['difficulty']}] {it['topic']}  最後練習：{last}{extra}"


def main():
    ap = argparse.ArgumentParser(description='每日題單產生器')
    ap.add_argument('--metadata', default='metadata')
    ap.add_argument('--review', type=int, default=6, help='每天複習題數')
    ap.add_argument('--new', type=int, default=4, help='每天新題（生疏）題數')
    ap.add_argument('--md', help='同時輸出成 markdown（例如 docs/today.md）')
    ap.add_argument('--archive', help='另外把當天題單存成 <資料夾>/YYYY-MM-DD.md 並更新 <資料夾>/index.md（例如 docs/daily）')
    ap.add_argument('--freeze', action='store_true', help='今天已產生過題單就沿用（不重新挑題），只更新完成打勾；需搭配 --md 或 --archive')
    ap.add_argument('--add-review', type=int, default=0, help='今天再追加幾題複習題（接在已固定的題單後面，追加後會寫回檔案並一起固定）')
    ap.add_argument('--add-new', type=int, default=0, help='今天再追加幾題新題（同上）')
    ap.add_argument('--company', help='目標公司（例如 google）：新題依該公司出現次數由高到低挑，複習題也加權')
    ap.add_argument('--company-file', default='company_tags.json', help='fetch_company_tags.py --save 產生的檔案')
    ap.add_argument('--company-boost', type=float, default=0.5, help='複習題的公司加權（0 = 不影響複習順序）')
    ap.add_argument('--target', type=float, help='熟練比例目標，例如 0.7')
    ap.add_argument('--deadline', help='目標日期 YYYY-MM-DD')
    ap.add_argument('--ignore', help='文字檔，每行一個題號；這些題不計入分母也不排進題單')
    ap.add_argument('--today', help='測試用：指定今天日期 YYYY-MM-DD')
    ap.add_argument('--seed', type=int, help='固定亂數（目前未使用，保留）')
    a = ap.parse_args()

    today = parse_date(a.today) or date.today()
    ignore = set()
    if a.ignore:
        for line in open(a.ignore, encoding='utf-8'):
            line = line.split('#')[0].strip()
            if line.isdigit():
                ignore.add(int(line))

    items = load_items(a.metadata, ignore)
    if not items:
        sys.exit(f'{a.metadata}/ 裡沒有資料（請從 repo 根目錄執行）。')

    cmax = 0.0
    if a.company:
        scores, n_cached = load_company_scores(a.company_file, a.company)
        for it in items:
            sc = scores.get(it['number'])
            it['cscore'] = sc['score'] if sc else 0.0
            it['cby'] = sc['by'] if sc else {}
        cmax = max((it['cscore'] for it in items), default=0.0)
        n_hit = len({it['number'] for it in items if it['cscore'] > 0})
        print(f"🏢 目標公司 {a.company}：{a.company_file} 有 {n_cached} 題資料，其中 {n_hit} 題出現過 {a.company}", file=sys.stderr)
        if n_cached < 0.5 * len({it['number'] for it in items}):
            print(f"⚠️ company_tags.json 只涵蓋約一半以下的題目，沒抓到的題會排在後面；可以執行 fetch_company_tags.py --all --save 補齊。", file=sys.stderr)

    frozen = None
    if a.freeze:
        if not (a.md or a.archive):
            sys.exit('--freeze 需要搭配 --md 或 --archive（要有地方讀回今天的題單）')
        frozen = load_frozen([os.path.join(a.archive, f'{today.isoformat()}.md') if a.archive else None, a.md], today)
    if frozen:
        f_rev, f_new, f_due, f_pool = frozen
        if a.add_review or a.add_new:
            taken = set(f_rev) | set(f_new)             # 已在今天題單裡的題號，追加時不重複
            extra_rev, _ = pick_review([it for it in items if it['number'] not in taken], today, a.add_review, a.company_boost, cmax)
            taken |= {it['number'] for it in extra_rev}
            shortfall = max(0, a.add_review - len(extra_rev))   # 到期題不夠，名額讓給新題
            extra_new, _ = pick_new(items, taken, a.add_new + shortfall)
            f_rev = f_rev + [it['number'] for it in extra_rev]
            f_new = f_new + [it['number'] for it in extra_new]
            print(f'➕ 在今天的題單後面追加 {len(extra_rev)} 題複習、{len(extra_new)} 題新題')
        review = pick_by_numbers(items, f_rev, today)
        new = pick_by_numbers(items, f_new, today)
        due_total = f_due if f_due is not None else len(review)
        new_pool = f_pool if f_pool is not None else len(new)
    else:
        n_rev, n_new = a.review + a.add_review, a.new + a.add_new   # 今天第一次產生時，--add-* 直接加進名額
        review, due_total = pick_review(items, today, n_rev, a.company_boost, cmax)
        shortfall = max(0, n_rev - len(review))           # 到期題不夠，就把名額讓給新題
        new, new_pool = pick_new(items, {r['number'] for r in review}, n_new + shortfall)
    done = {it['number'] for it in review + new if it['last'] == today}   # 今天已有練習記錄 = 完成
    n_all = len(review) + len(new)
    freeze_line = f'🧊 題單已固定（完成 {len(done)}/{n_all}）' if frozen else None

    counts = {}
    for it in items:
        counts[it['level']] = counts.get(it['level'], 0) + 1
    total = len(items)
    mastered = counts.get('熟練', 0)

    out = [f'📅 {today.isoformat()} 今日題單', '']
    if freeze_line:
        out += [freeze_line, '']
    out += [f'🔁 複習（到期共 {due_total} 題，今天排 {len(review)} 題）']
    for it in review:
        gap = '' if it['days'] is None else f"（{it['days']} 天前）"
        out.append('  ' + ('✅ ' if it['number'] in done else '') + fmt_line(it, gap) + (company_tag(it, a.company) if a.company else ''))
    out += ['', f'🆕 新題（生疏池 {new_pool} 題，今天排 {len(new)} 題；👑 = 代表題' + (f'；依 {a.company} 出現次數排序' if a.company else '，優先安排') + '）']
    for it in new:
        out.append('  ' + ('✅ ' if it['number'] in done else '') + ('👑 ' if it['rep'] else '') + fmt_line(it) + (company_tag(it, a.company) if a.company else ''))

    out += ['', '📊 目前分布：' + '　'.join(f"{LEVEL_EMOJI.get(k, '⚪')}{k} {v}" for k, v in sorted(counts.items(), key=lambda kv: -kv[1]))
            + f'　（共 {total} 個解法，熟練 {mastered / total:.1%}）']
    if a.target and a.deadline:
        dl = parse_date(a.deadline)
        need = max(0, math.ceil(a.target * total) - mastered)
        days_left = max(1, (dl - today).days)
        out.append(f'🎯 目標 {a.target:.0%} 熟練（{math.ceil(a.target * total)} 題），截止 {dl}：'
                   f'還差 {need} 題，剩 {days_left} 天，平均每天要新增 {need / days_left:.1f} 題（每週 {need / days_left * 7:.1f} 題）熟練。')
    text = '\n'.join(out)
    print(text)

    if a.md:
        md = [f'# 📅 今日題單（{today.isoformat()}）', '']
        if freeze_line:
            md += [freeze_line, '']
        md += [f'🔁 **複習**（到期共 {due_total} 題）', '']
        for it in review:
            md.append(f"- [{'x' if it['number'] in done else ' '}] {LEVEL_EMOJI.get(it['level'], '')} [{it['number']}. {it['title']}](problems/{it['number']:04d}.md) "
                      f"· {it['difficulty']} · {it['topic']} · 最後練習 {it['last'] or '從未記錄'}" + (company_tag(it, a.company) if a.company else ''))
        md += ['', f'🆕 **新題**（生疏池 {new_pool} 題；👑 = 代表題' + (f'；依 {a.company} 出現次數排序' if a.company else '，優先安排') + '；🔒 Premium 另外標示在題號後）', '']
        for it in new:
            md.append(f"- [{'x' if it['number'] in done else ' '}] {'👑 ' if it['rep'] else ''}[{it['number']}. {it['title']}](problems/{it['number']:04d}.md) · {it['difficulty']} · {it['topic']}" + (company_tag(it, a.company) if a.company else ''))
        md += ['', out[-2] if a.target and a.deadline else out[-1], '']
        if a.target and a.deadline:
            md.append(out[-1])
        os.makedirs(os.path.dirname(os.path.abspath(a.md)), exist_ok=True)
        open(a.md, 'w', encoding='utf-8').write('\n'.join(md) + '\n')
        print(f'\n已寫入 {a.md}')

    if a.archive:
        os.makedirs(a.archive, exist_ok=True)
        day_md = [l.replace('](problems/', '](../problems/') for l in md] if a.md else None
        if day_md is None:
            sys.exit('--archive 需要和 --md 一起使用')
        open(os.path.join(a.archive, f'{today.isoformat()}.md'), 'w', encoding='utf-8').write('\n'.join(day_md) + '\n')
        days = sorted((f[:-3] for f in os.listdir(a.archive) if re.fullmatch(r'\d{4}-\d{2}-\d{2}\.md', f)), reverse=True)
        idx = ['# 🗓 歷史題單', '', '每天執行 daily_queue.py（加 --archive）時存下的當天題單，最新的在最上面。', '']
        idx += [f'- [{d}]({d}.md)' for d in days]
        open(os.path.join(a.archive, 'index.md'), 'w', encoding='utf-8').write('\n'.join(idx) + '\n')
        print(f'已存檔 {a.archive}/{today.isoformat()}.md（共 {len(days)} 天）')


if __name__ == '__main__':
    main()
