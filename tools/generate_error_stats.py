#!/usr/bin/env python3
"""generate_error_stats.py — 從 metadata/*.yml 的練習歷程統計「錯在哪」，輸出 docs/error_stats.md

從 repo 根目錄執行：
    python3 tools/generate_error_stats.py metadata docs
    python3 tools/generate_error_stats.py metadata docs --days 30    # 「近期」的天數，預設 30

統計對象是 attempts 裡 result == 錯 的紀錄；沒有 error_type 的舊紀錄歸在「（未分類）」。
"""
import argparse, glob, os, sys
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


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('metadata', nargs='?', default='metadata')
    ap.add_argument('docs', nargs='?', default='docs')
    ap.add_argument('--days', type=int, default=30)
    ap.add_argument('--today')
    a = ap.parse_args()
    today = parse_date(a.today) or date.today()
    since = today - timedelta(days=a.days)

    total_attempts = total_wrong = 0
    by_type, recent_by_type = Counter(), Counter()
    by_topic = defaultdict(Counter)
    by_problem = defaultdict(lambda: [0, '', Counter()])
    classified = 0

    for path in sorted(glob.glob(os.path.join(a.metadata, '*.yml'))):
        data = yaml.safe_load(open(path, encoding='utf-8')) or {}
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

    out = os.path.join(a.docs, 'error_stats.md')
    os.makedirs(a.docs, exist_ok=True)
    open(out, 'w', encoding='utf-8').write('\n'.join(L) + '\n')
    print(f'錯誤分析：{total_wrong} 筆錯誤 -> {out}')


if __name__ == '__main__':
    main()
