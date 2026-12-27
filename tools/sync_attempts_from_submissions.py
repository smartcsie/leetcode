#!/usr/bin/env python3
"""sync_attempts_from_submissions.py — 把 LeetCode 提交紀錄自動寫進 metadata 的練習歷程（attempts）

先抓提交紀錄，再同步（在 repo 根目錄）：
    python3 tools/fetch_leetcode_submissions.py
    python3 tools/sync_attempts_from_submissions.py              # 預設 dry-run：只列出會新增哪些紀錄
    python3 tools/sync_attempts_from_submissions.py --apply      # 真的寫入 metadata/*.yml
    python3 tools/sync_attempts_from_submissions.py --since 2026-12-20 --apply   # 指定起始日期
    python3 tools/sync_attempts_from_submissions.py --days 14                    # 或最近 N 天（預設 7）

每一題「每一天」會產生一筆紀錄：
  - 當天第一次提交就 Accepted            → result: 對
  - 當天先有失敗（WA/TLE/RE/CE…）才 Accepted → result: 錯，reason 寫「LeetCode 提交：Wrong Answer×2 → Accepted」
  - 當天只有失敗、還沒 Accepted           → result: 錯
error_type 自動對應：TLE→TLE、Compile Error→語法/編譯、Wrong Answer→答案錯(WA)、
Runtime Error→Runtime Error、Memory Limit Exceeded→MLE；一天內有多種失敗時取第一個失敗的類型。
之後在題解產生器裡仍可以手動補更細的類型或心得。

規則（避免重複、避免弄亂你手動記的）：
  - 只新增，不改你既有的紀錄，也不改熟悉度（familiarity）；熟悉度還是由你自己決定。
  - 該解法「同一天」已經有手動紀錄，就跳過（你的手動紀錄優先）。
  - 已同步過的提交（記在紀錄的 submissions 欄位）不會重複寫入。
  - 只處理 repo 已收錄的題目（用標題比對）；一題有多個解法時，記在第一個解法上。
  - 只處理 --lang 指定的語言（預設 cpp）。
"""
import argparse, glob, json, os, re, sys
from collections import Counter, defaultdict
from datetime import date, datetime, timedelta

try:
    import yaml
except ImportError:
    print("需要 PyYAML，請先執行: pip install pyyaml --break-system-packages")
    sys.exit(1)

ERROR_TYPE_OF = {
    'Time Limit Exceeded': 'TLE',
    'Compile Error': '語法/編譯',
    'Wrong Answer': '答案錯(WA)',
    'Runtime Error': 'Runtime Error',
    'Memory Limit Exceeded': 'MLE',
    'Output Limit Exceeded': '其他',
}


def norm(t):
    return re.sub(r'[^a-z0-9]+', '', str(t).lower())


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--metadata', default='metadata')
    ap.add_argument('--submissions', default='leetcode_submissions.json')
    ap.add_argument('--lang', default='cpp')
    ap.add_argument('--days', type=int, default=7)
    ap.add_argument('--since')
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--today')
    a = ap.parse_args()

    today = datetime.strptime(a.today, '%Y-%m-%d').date() if a.today else date.today()
    since = datetime.strptime(a.since, '%Y-%m-%d').date() if a.since else today - timedelta(days=a.days)

    if not os.path.exists(a.submissions):
        sys.exit(f'找不到 {a.submissions}，請先執行 python3 tools/fetch_leetcode_submissions.py')
    subs = json.load(open(a.submissions, encoding='utf-8')).get('submissions', [])
    want = a.lang.lower().replace('+', 'p')
    subs = [s for s in subs if s.get('lang', '').lower().replace('+', 'p') == want and s.get('ts')
            and datetime.fromtimestamp(s['ts']).date() >= since]

    # (題名, 日期) -> 當天的提交（依時間）
    groups = defaultdict(list)
    for s in subs:
        groups[(norm(s['title']), datetime.fromtimestamp(s['ts']).date())].append(s)

    files = {}
    for path in sorted(glob.glob(os.path.join(a.metadata, '*.yml'))):
        data = yaml.safe_load(open(path, encoding='utf-8')) or {}
        files[norm(data.get('title', ''))] = (path, data)

    adds, skipped_manual, skipped_done, unknown = [], 0, 0, set()
    for (key, day), items in sorted(groups.items(), key=lambda kv: (kv[0][1], kv[0][0])):
        if key not in files:
            unknown.add(items[0]['title'])
            continue
        path, data = files[key]
        sols = data.get('solutions') or []
        if not sols:
            continue
        sol = sols[0]
        attempts = sol.get('attempts') or []
        synced_ids = {i for at in attempts if isinstance(at, dict) for i in (at.get('submissions') or [])}
        items.sort(key=lambda s: (s['ts'], s['id']))
        ids = [s['id'] for s in items]
        if all(i in synced_ids for i in ids):
            skipped_done += 1
            continue
        if any(str(at.get('date'))[:10] == day.isoformat() for at in attempts if isinstance(at, dict)):
            skipped_manual += 1
            continue
        fails = []
        accepted = False
        for s in items:
            if s['status'] == 'Accepted':
                accepted = True
                break
            fails.append(s['status'])
        entry = {'date': day.isoformat()}
        if accepted and not fails:
            entry['result'] = '對'
            entry['reason'] = 'LeetCode 提交：一次 Accepted'
        else:
            entry['result'] = '錯'
            et = ERROR_TYPE_OF.get(fails[0]) if fails else None
            if et:
                entry['error_type'] = et
            cnt = Counter(fails)
            desc = '、'.join(f'{k}×{v}' for k, v in cnt.most_common())
            entry['reason'] = f"LeetCode 提交：{desc}" + (' → Accepted' if accepted else '（當天尚未 Accepted）')
        entry['submissions'] = ids
        adds.append((path, data, sol, entry, data.get('number'), data.get('title')))

    print(f'範圍：{since} 之後，語言 {a.lang}，共 {len(subs)} 筆提交')
    print(f'將新增 {len(adds)} 筆練習紀錄（略過：同日已有手動紀錄 {skipped_manual}、已同步過 {skipped_done}、未收錄題目 {len(unknown)}）\n')
    for path, data, sol, e, num, title in adds:
        et = f"【{e['error_type']}】" if e.get('error_type') else ''
        print(f"  {num:>4} {title}  {e['date']}  {e['result']} {et}{e['reason']}")

    if not a.apply:
        print('\n（dry-run：尚未寫入。確認無誤後加上 --apply）')
        return
    touched = {}
    for path, data, sol, e, *_ in adds:
        sol.setdefault('attempts', None)
        sol['attempts'] = (sol['attempts'] or []) + [e]
        touched[path] = data
    for path, data in touched.items():
        yaml.dump(data, open(path, 'w', encoding='utf-8'), allow_unicode=True, sort_keys=False)
    print(f'\n✓ 已寫入 {len(touched)} 個檔案。接著執行 ./publish.sh 讓網站更新。')


if __name__ == '__main__':
    main()
