#!/usr/bin/env python3
"""generate_error_stats.py — 從 metadata/*.yml 的練習歷程統計「錯在哪」，輸出 docs/error_stats.md

從 repo 根目錄執行：
    python3 tools/generate_error_stats.py metadata docs
    python3 tools/generate_error_stats.py metadata docs --days 30    # 「近期」的天數，預設 30

統計對象是 attempts 裡 result == 錯 的紀錄；沒有 error_type 的舊紀錄歸在「（未分類）」。

另外，如果存在 leetcode_submissions.json（由 tools/fetch_leetcode_submissions.py 抓回來的 LeetCode 提交紀錄），
會自動多產生一個「LeetCode 提交紀錄」區塊（不用手動記錄）：
    python3 tools/generate_error_stats.py metadata docs --submissions leetcode_submissions.json --lang C++
"""
import argparse, glob, json, os, re, sys
from collections import Counter, defaultdict
from datetime import date, datetime, timedelta

try:
    import yaml
except ImportError:
    print("需要 PyYAML，請先執行: pip install pyyaml --break-system-packages")
    sys.exit(1)

UNCLASSIFIED = '（未分類）'


def parse_date(s):
    try:
        return datetime.strptime(str(s)[:10], '%Y-%m-%d').date()
    except Exception:
        return None


def esc(s):
    return str(s).replace('\\', '\\\\').replace('|', '\\|').replace('*', '\\*')


def norm(t):
    return re.sub(r'[^a-z0-9]+', '', str(t).lower())


def build_submission_section(sub_path, meta_index, days, today, lang):
    """meta_index: norm(title) -> (number, topic)。回傳 markdown 行列表。"""
    data = json.load(open(sub_path, encoding='utf-8'))
    subs = data.get('submissions', [])
    if lang:
        subs = [x for x in subs if x.get('lang', '').lower() == lang.lower()]
    since_ts = datetime.combine(today - timedelta(days=days), datetime.min.time()).timestamp()
    by_slug = defaultdict(list)
    for x in subs:
        by_slug[x.get('slug') or x.get('title')].append(x)
    for v in by_slug.values():
        v.sort(key=lambda x: (x.get('ts') or 0, x['id']))

    total = len(subs)
    status_all, status_recent = Counter(x['status'] for x in subs), Counter(x['status'] for x in subs if (x.get('ts') or 0) >= since_ts)
    solved = [v for v in by_slug.values() if any(x['status'] == 'Accepted' for x in v)]
    first_try = sum(1 for v in solved if v[0]['status'] == 'Accepted')
    never = [v for v in by_slug.values() if not any(x['status'] == 'Accepted' for x in v)]

    def fails_before_ac(v):
        out = []
        for x in v:
            if x['status'] == 'Accepted':
                break
            out.append(x)
        return out

    L = ['---', '', '# 📬 LeetCode 提交紀錄（自動統計）', '',
         f"資料：{data.get('fetched_at', '?')} 抓取，{total} 筆提交" + (f"（僅 {lang}）" if lang else '') +
         f"，涵蓋 {len(by_slug)} 題；其中 {len(solved)} 題有 AC。", '']
    if solved:
        L += [f'- **一次就 AC 的比例：** {first_try} / {len(solved)} 題（{first_try / len(solved):.0%}）',
              f'- **平均 AC 前的失敗次數：** {sum(len(fails_before_ac(v)) for v in solved) / len(solved):.2f} 次/題', '']

    L += ['## 提交結果分布', '', f'| 結果 | 全部 | 近 {days} 天 | 占比 |', '| --- | --- | --- | --- |']
    for st, c in status_all.most_common():
        L.append(f'| {esc(st)} | {c} | {status_recent.get(st, 0)} | {c / total:.0%} |')
    L.append('')

    rows = []
    for v in solved:
        f = fails_before_ac(v)
        if f:
            rows.append((len(f), v, Counter(x['status'] for x in f)))
    rows.sort(key=lambda r: -r[0])
    L += ['## 最多次才 AC 的題目（前 20）', '', '| # | 題目 | AC 前失敗次數 | 失敗類型 | 分類 |', '| --- | --- | --- | --- | --- |']
    for n, v, cnt in rows[:20]:
        num, topic = meta_index.get(norm(v[0]['title']), ('', ''))
        title = esc(v[0]['title'])
        title_cell = f'[{title}](problems/{int(num):04d}.md)' if num != '' else title
        L.append(f"| {num} | {title_cell} | {n} | {esc('、'.join(f'{k}×{c}' for k, c in cnt.most_common()))} | {esc(topic)} |")
    L.append('')

    topic_fail = defaultdict(Counter)
    for n, v, cnt in rows:
        topic = meta_index.get(norm(v[0]['title']), ('', ''))[1]
        if topic:
            topic_fail[topic].update(cnt)
    L += ['## 各分類的 AC 前失敗（只含已收錄的題目，前 15）', '', '| 分類 | 失敗次數 | 最常見失敗 |', '| --- | --- | --- |']
    for topic, cnt in sorted(topic_fail.items(), key=lambda kv: -sum(kv[1].values()))[:15]:
        k, c = cnt.most_common(1)[0]
        L.append(f'| [{esc(topic)}](topics/{topic}.md) | {sum(cnt.values())} | {esc(k)}（{c}） |')
    L.append('')

    if never:
        never.sort(key=lambda v: -len(v))
        L += [f'## 提交過但還沒 AC（{len(never)} 題，列前 10）', '', '| 題目 | 提交次數 | 結果 |', '| --- | --- | --- |']
        for v in never[:10]:
            cnt = Counter(x['status'] for x in v)
            L.append(f"| {esc(v[0]['title'])} | {len(v)} | {esc('、'.join(f'{k}×{c}' for k, c in cnt.most_common()))} |")
        L.append('')
    return L


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('metadata', nargs='?', default='metadata')
    ap.add_argument('docs', nargs='?', default='docs')
    ap.add_argument('--days', type=int, default=30)
    ap.add_argument('--today')
    ap.add_argument('--submissions', help='LeetCode 提交紀錄 JSON；沒指定時會自動找 ./leetcode_submissions.json 與 tools/ 底下')
    ap.add_argument('--lang', default='', help='只統計某個語言，例如 C++（預設全部）')
    a = ap.parse_args()
    today = parse_date(a.today) or date.today()
    since = today - timedelta(days=a.days)

    total_attempts = total_wrong = 0
    by_type, recent_by_type = Counter(), Counter()
    by_topic = defaultdict(Counter)
    by_problem = defaultdict(lambda: [0, '', Counter()])
    classified = 0
    meta_index = {}

    for path in sorted(glob.glob(os.path.join(a.metadata, '*.yml'))):
        data = yaml.safe_load(open(path, encoding='utf-8')) or {}
        _t0 = (data.get('solutions') or [{}])[0].get('topics') or ['']
        meta_index[norm(data.get('title', ''))] = (data.get('number', ''), _t0[0] if isinstance(_t0, list) else _t0)
        for sol in data.get('solutions') or []:
            topics = sol.get('topics') or []
            topic = topics[0] if isinstance(topics, list) and topics else (topics if isinstance(topics, str) else '')
            for at in sol.get('attempts') or []:
                if not isinstance(at, dict):
                    continue
                total_attempts += 1
                if at.get('result') != '錯':
                    continue
                total_wrong += 1
                et = at.get('error_type') or UNCLASSIFIED
                classified += et != UNCLASSIFIED
                by_type[et] += 1
                d = parse_date(at.get('date'))
                if d and d >= since:
                    recent_by_type[et] += 1
                by_topic[topic][et] += 1
                rec = by_problem[data.get('number')]
                rec[0] += 1; rec[1] = data.get('title', ''); rec[2][et] += 1

    L = ['# 📉 錯誤分析', '',
         f'統計自練習歷程：共 {total_attempts} 筆紀錄，其中「錯」{total_wrong} 筆；'
         f'已填錯誤類型 {classified} 筆（{(classified / total_wrong if total_wrong else 0):.0%}）。',
         '沒填錯誤類型的舊紀錄歸在「（未分類）」；之後在題解產生器記錄「錯」時請選錯誤類型。', '']

    L += ['## 錯誤類型排行', '', f'| 錯誤類型 | 全部 | 近 {a.days} 天 | 占比 |', '| --- | --- | --- | --- |']
    for et, c in by_type.most_common():
        L.append(f'| {esc(et)} | {c} | {recent_by_type.get(et, 0)} | {c / total_wrong:.0%} |')
    if not by_type:
        L.append('| （還沒有「錯」的紀錄） | 0 | 0 | - |')
    L.append('')

    L += ['## 各分類錯誤次數（前 15）', '', '| 分類 | 錯誤次數 | 最常見類型 |', '| --- | --- | --- |']
    for topic, cnt in sorted(by_topic.items(), key=lambda kv: -sum(kv[1].values()))[:15]:
        top = cnt.most_common(1)[0]
        L.append(f'| [{esc(topic)}](topics/{topic}.md) | {sum(cnt.values())} | {esc(top[0])}（{top[1]}） |')
    L.append('')

    L += ['## 最常寫錯的題目（前 20）', '', '| # | 題目 | 錯誤次數 | 類型分布 |', '| --- | --- | --- | --- |']
    for num, (n, title, cnt) in sorted(by_problem.items(), key=lambda kv: (-kv[1][0], kv[0]))[:20]:
        dist = '、'.join(f'{k}×{v}' for k, v in cnt.most_common())
        L.append(f'| {num} | [{esc(title)}](problems/{int(num):04d}.md) | {n} | {esc(dist)} |')
    L.append('')

    sub_path = a.submissions
    if not sub_path:
        for cand in ('leetcode_submissions.json', os.path.join('tools', 'leetcode_submissions.json')):
            if os.path.exists(cand):
                sub_path = cand
                break
    if sub_path and os.path.exists(sub_path):
        L += build_submission_section(sub_path, meta_index, a.days, today, a.lang)
        print(f'已加入 LeetCode 提交紀錄統計：{sub_path}')

    out = os.path.join(a.docs, 'error_stats.md')
    os.makedirs(a.docs, exist_ok=True)
    open(out, 'w', encoding='utf-8').write('\n'.join(L) + '\n')
    print(f'錯誤分析：{total_wrong} 筆錯誤 -> {out}')


if __name__ == '__main__':
    main()
