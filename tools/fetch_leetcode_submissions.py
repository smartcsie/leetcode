#!/usr/bin/env python3
"""fetch_leetcode_submissions.py — 把你在 LeetCode 提交過的紀錄抓回本機（增量更新）

從 repo 根目錄執行：
    python3 tools/fetch_leetcode_submissions.py                 # 抓新的提交，存到 leetcode_submissions.json
    python3 tools/fetch_leetcode_submissions.py --full          # 忽略舊檔，從頭抓
    python3 tools/fetch_leetcode_submissions.py --max-pages 5   # 先小量測試（每頁 20 筆）
    python3 tools/fetch_leetcode_submissions.py --keep-code     # 連提交的程式碼也存（檔案會大很多）

登入憑證：跟 list_unsolved_with_notes.py 相同，讀環境變數 LEETCODE_SESSION，
或 leetcode_session.txt（目前資料夾、tools/、repo 根目錄、~/）。cookie 只放本機，不要貼給任何人，
也不要 commit（leetcode_session.txt 請加進 .gitignore）。
leetcode_submissions.json 只存題名、結果、語言、時間（預設不含程式碼）。

注意：這是用 LeetCode 網站自己使用的提交列表介面，官方不保證穩定；LeetCode 也可能限流，
所以每頁之間會等待，遇到 429 會自動退避重試。出錯時請把錯誤訊息（不要含 cookie）貼給 Claude。
"""
import argparse, json, os, sys, time, urllib.error, urllib.request

OUT_DEFAULT = 'leetcode_submissions.json'


def load_session():
    s = os.environ.get('LEETCODE_SESSION', '').strip()
    if not s:
        here = os.path.dirname(os.path.abspath(__file__))
        for p in ('leetcode_session.txt', os.path.join(here, 'leetcode_session.txt'),
                  os.path.join(here, '..', 'leetcode_session.txt'), os.path.expanduser('~/leetcode_session.txt'),
                  os.path.expanduser('~/.leetcode_session')):
            if os.path.exists(p):
                s = open(p, encoding='utf-8').read().strip()
                if s.startswith('LEETCODE_SESSION='):
                    s = s.split('=', 1)[1].strip().rstrip(';')
                break
    return s


def get_page(base, session, offset, last_key, limit=20, retries=6):
    url = f'{base}/api/submissions/?offset={offset}&limit={limit}&lastkey={last_key}'
    headers = {'Cookie': f'LEETCODE_SESSION={session}', 'Referer': f'{base}/submissions/',
               'User-Agent': 'Mozilla/5.0', 'x-requested-with': 'XMLHttpRequest'}
    delay = 5
    for attempt in range(retries):
        try:
            with urllib.request.urlopen(urllib.request.Request(url, headers=headers), timeout=30) as r:
                return json.load(r)
        except urllib.error.HTTPError as e:
            if e.code in (429, 500, 502, 503, 504) and attempt < retries - 1:
                print(f'  HTTP {e.code}，{delay} 秒後重試…', file=sys.stderr)
                time.sleep(delay); delay = min(delay * 2, 120)
                continue
            if e.code in (401, 403):
                sys.exit(f'HTTP {e.code}：cookie 無效或已過期，請重新取得 LEETCODE_SESSION。')
            sys.exit(f'HTTP {e.code}：此介面可能已變動或被限流（請把這行貼給 Claude，不要貼 cookie）。')
        except Exception as e:
            if attempt < retries - 1:
                time.sleep(delay); delay = min(delay * 2, 120)
                continue
            sys.exit(f'連線失敗：{e}')


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--out', default=OUT_DEFAULT)
    ap.add_argument('--full', action='store_true')
    ap.add_argument('--max-pages', type=int, default=0, help='最多抓幾頁（0 = 不限）')
    ap.add_argument('--keep-code', action='store_true')
    ap.add_argument('--sleep', type=float, default=1.0, help='每頁之間等待秒數')
    ap.add_argument('--base-url', default='https://leetcode.com', help='測試用')
    a = ap.parse_args()

    session = load_session()
    if not session:
        sys.exit('找不到 LEETCODE_SESSION：請設定環境變數或建立 leetcode_session.txt（說明見檔案開頭）。')

    old, old_complete = [], False
    if not a.full and os.path.exists(a.out):
        prev = json.load(open(a.out, encoding='utf-8'))
        old, old_complete = prev.get('submissions', []), bool(prev.get('complete'))
    known = {s['id'] for s in old}
    new, offset, last_key, pages, reached_end = [], 0, '', 0, False

    while True:
        data = get_page(a.base_url, session, offset, last_key)
        dump = data.get('submissions_dump')
        if dump is None:
            sys.exit('回應格式不是預期的（沒有 submissions_dump）：介面可能已變動，請把這行訊息貼給 Claude。')
        pages += 1
        fresh = 0
        for s in dump:
            if s['id'] in known:
                continue
            fresh += 1
            rec = {'id': s['id'], 'title': s.get('title', ''), 'slug': s.get('title_slug', ''),
                   'status': s.get('status_display', ''), 'lang': s.get('lang', ''),
                   'ts': s.get('timestamp'), 'runtime': s.get('runtime', ''), 'memory': s.get('memory', '')}
            if a.keep_code:
                rec['code'] = s.get('code', '')
            new.append(rec)
        print(f'  第 {pages} 頁：{len(dump)} 筆（新 {fresh}），累計新增 {len(new)}', file=sys.stderr)
        if not data.get('has_next') or not dump:
            reached_end = True
            break
        if old_complete and fresh == 0:
            break                      # 上次已經完整抓過，而且這一頁全是舊的，後面也都是舊的
        if a.max_pages and pages >= a.max_pages:
            print('  已達 --max-pages，停止。', file=sys.stderr)
            break
        offset += len(dump)
        last_key = data.get('last_key', '')
        time.sleep(a.sleep)

    allsubs = sorted(new + old, key=lambda s: (s.get('ts') or 0, s['id']), reverse=True)
    json.dump({'fetched_at': time.strftime('%Y-%m-%d %H:%M:%S'), 'count': len(allsubs),
               'complete': old_complete or reached_end or (old_complete is False and not a.max_pages and reached_end),
               'submissions': allsubs},
              open(a.out, 'w', encoding='utf-8'), ensure_ascii=False)
    print(f'✓ 新增 {len(new)} 筆，共 {len(allsubs)} 筆 -> {a.out}')
    if not (old_complete or reached_end):
        print('（這次沒有抓到最舊的一筆；再執行一次不加 --max-pages 就會接著把剩下的補完）')


if __name__ == '__main__':
    main()
