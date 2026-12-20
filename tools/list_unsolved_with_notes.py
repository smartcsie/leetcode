#!/usr/bin/env python3
"""列出「repo 裡有筆記，但 LeetCode 上沒有 AC」的題目。

放在 repo 的 tools/ 底下，從 repo 根目錄執行：
    python3 tools/list_unsolved_with_notes.py              # 有筆記 且 未 AC
    python3 tools/list_unsolved_with_notes.py --premium    # 只看付費題
    python3 tools/list_unsolved_with_notes.py --any-solution   # 「有解法」就算，不一定要有筆記
    python3 tools/list_unsolved_with_notes.py --out unsolved.txt   # 同時存成文字檔

LeetCode 的作答狀態需要登入。請在「自己的終端機」設定，不要貼到聊天裡：
    export LEETCODE_SESSION='你的 LEETCODE_SESSION cookie 值'
或把同樣的值存成 leetcode_session.txt（單獨一行）。程式會依序找：目前資料夾、tools/、repo 根目錄、
~/leetcode_session.txt、~/.leetcode_session。注意：這個檔案絕對不能 commit 進 git，請加進 .gitignore。
cookie 取得：瀏覽器登入 LeetCode → 開發者工具 → Application/Storage → Cookies → LEETCODE_SESSION。
這個 cookie 等同登入憑證，只放在本機，不要貼給任何人（包含 Claude）。

離線模式：先用上面的方式存一份狀態（--save-status status.json），之後可用
    python3 tools/list_unsolved_with_notes.py --status-file status.json
不用再連網。status.json 的格式：{"1": "AC", "2": "TRIED", ...}（題號 → 狀態，沒做過的題不用列）。
"""
import argparse, glob, json, os, random, re, string, sys, urllib.request, urllib.error

try:
    import yaml
except ImportError:
    print("需要 PyYAML，請先執行: pip install pyyaml --break-system-packages")
    sys.exit(1)

GQL_URL = 'https://leetcode.com/graphql/'
QUERY = '''
query problemsetQuestionList($categorySlug: String, $limit: Int, $skip: Int, $filters: QuestionListFilterInput) {
  problemsetQuestionList: questionList(categorySlug: $categorySlug, limit: $limit, skip: $skip, filters: $filters) {
    total: totalNum
    questions: data { frontendQuestionId: questionFrontendId title titleSlug status isPaidOnly difficulty }
  }
}'''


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


def fetch_all_status(session):
    csrf = ''.join(random.choice(string.ascii_letters + string.digits) for _ in range(64))
    headers = {
        'Content-Type': 'application/json', 'Referer': 'https://leetcode.com/problemset/',
        'x-csrftoken': csrf, 'User-Agent': 'Mozilla/5.0',
        'Cookie': f'LEETCODE_SESSION={session}; csrftoken={csrf}',
    }
    result, skip, limit, total = {}, 0, 100, None
    while total is None or skip < total:
        body = json.dumps({'query': QUERY, 'variables': {'categorySlug': '', 'skip': skip, 'limit': limit, 'filters': {}}}).encode()
        req = urllib.request.Request(GQL_URL, data=body, headers=headers)
        try:
            with urllib.request.urlopen(req, timeout=30) as r:
                data = json.load(r)
        except urllib.error.HTTPError as e:
            sys.exit(f'LeetCode 回應 HTTP {e.code}：cookie 可能已過期或複製不完整，請重新取得 LEETCODE_SESSION。')
        except Exception as e:
            sys.exit(f'連線失敗：{e}')
        lst = (data.get('data') or {}).get('problemsetQuestionList')
        if not lst:
            sys.exit('取不到題目清單（可能是 cookie 無效或 LeetCode 介面變動）。回應：' + json.dumps(data)[:300])
        total = lst['total']
        for q in lst['questions']:
            result[int(q['frontendQuestionId'])] = {'status': q['status'], 'paid': q['isPaidOnly'], 'title': q['title'], 'difficulty': q['difficulty']}
        skip += limit
    return result


def scan_metadata(meta_dir, need_note):
    found = {}
    for path in sorted(glob.glob(os.path.join(meta_dir, '*.yml'))):
        m = re.match(r'(\d+)\.yml$', os.path.basename(path))
        if not m:
            continue
        try:
            data = yaml.safe_load(open(path, encoding='utf-8')) or {}
        except Exception as e:
            print(f'⚠️ 讀取失敗 {path}: {e}', file=sys.stderr)
            continue
        sols = data.get('solutions') or []
        has_note = any(str(s.get('note') or '').strip() for s in sols if isinstance(s, dict))
        if sols and (has_note or not need_note):
            found[int(m.group(1))] = {'title': data.get('title') or data.get('name') or '', 'difficulty': data.get('difficulty') or ''}
    return found


def main():
    ap = argparse.ArgumentParser(description='列出有筆記但 LeetCode 上沒 AC 的題目')
    ap.add_argument('--metadata', default='metadata')
    ap.add_argument('--premium', action='store_true', help='只列付費題')
    ap.add_argument('--any-solution', action='store_true', help='有解法就算（不要求有筆記）')
    ap.add_argument('--status-file', help='改讀離線狀態檔（JSON），不連網')
    ap.add_argument('--save-status', help='把這次抓到的狀態存成 JSON，之後可用 --status-file')
    ap.add_argument('--out', help='結果同時存成文字檔')
    a = ap.parse_args()

    mine = scan_metadata(a.metadata, need_note=not a.any_solution)
    if not mine:
        sys.exit(f'{a.metadata}/ 裡找不到符合條件的題目（請從 repo 根目錄執行）。')

    if a.status_file:
        raw = json.load(open(a.status_file, encoding='utf-8'))
        status = {int(k): {'status': v, 'paid': None, 'title': '', 'difficulty': ''} for k, v in raw.items()}
    else:
        session = load_session()
        if not session:
            sys.exit('找不到 LEETCODE_SESSION：請設定環境變數或建立 leetcode_session.txt（說明見檔案開頭）。')
        status = fetch_all_status(session)
        if a.save_status:
            json.dump({str(k): v['status'] for k, v in status.items() if v['status']}, open(a.save_status, 'w'), ensure_ascii=False)

    rows = []
    for n in sorted(mine):
        st = status.get(n)
        s = (st or {}).get('status')
        if s == 'AC':
            continue
        paid = (st or {}).get('paid')
        if a.premium and paid is not True:
            continue
        title = mine[n]['title'] or (st or {}).get('title') or ''
        diff = mine[n]['difficulty'] or (st or {}).get('difficulty') or ''
        state = '嘗試過未AC' if s == 'TRIED' else ('找不到此題' if st is None and not a.status_file else '未嘗試')
        rows.append((n, title, str(diff), '付費' if paid else ('' if paid is False else '?'), state))

    lines = [f'有{"解法" if a.any_solution else "筆記"}但 LeetCode 未 AC：共 {len(rows)} 題'
             + ('（僅付費題）' if a.premium else ''), '題號\t題目\t難度\t付費\t狀態']
    lines += ['\t'.join(map(str, r)) for r in rows]
    out = '\n'.join(lines)
    print(out)
    if a.out:
        open(a.out, 'w', encoding='utf-8').write(out + '\n')
        print(f'\n已存到 {a.out}')


if __name__ == '__main__':
    main()
