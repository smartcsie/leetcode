#!/usr/bin/env python3
"""fix_bad_slugs.py — 找出 metadata 裡網址（slug）寫錯的題目，向 LeetCode 查出正確的 slug 並修正 url。

用法（repo 根目錄）：
    python3 tools/fix_bad_slugs.py                  # 預設：找 company_tags.json 裡缺的題，先只顯示結果（不寫入）
    python3 tools/fix_bad_slugs.py --apply          # 確認結果沒問題後，真的改 metadata/NNNN.yml 的 url 這一行
    python3 tools/fix_bad_slugs.py --numbers 103,119,208

做法：對每一題，先用目前網址的 slug 查；查不到就用內建的候選 slug 查；還是不行就用題目標題在 LeetCode 搜尋。
每個結果都會檢查「LeetCode 回傳的題號 == metadata 的題號」才採用，所以不會改錯題。
只會改 url 那一行，其他內容不動。Cookie 用法同 fetch_company_tags.py（沒有也可以，只是 Premium 題可能查不到）。
"""
import argparse, glob, json, os, random, re, string, sys, time, urllib.error, urllib.request

# 我從記憶整理的候選（不一定都對，所以一定會用題號驗證）
CANDIDATES = {
    103: ['binary-tree-zigzag-level-order-traversal'],
    119: ['pascals-triangle-ii'],
    208: ['implement-trie-prefix-tree'],
    257: ['binary-tree-paths'],
    373: ['find-k-pairs-with-smallest-sums'],
    474: ['ones-and-zeroes'],
    898: ['bitwise-ors-of-subarrays'],
    918: ['maximum-sum-circular-subarray'],
    1288: ['remove-covered-intervals'],
    1437: ['check-if-all-1s-are-at-least-length-k-places-away'],
    1455: ['check-if-a-word-occurs-as-a-prefix-of-any-word-in-a-sentence'],
    1584: ['min-cost-to-connect-all-points'],
    2485: ['find-the-pivot-integer'],
}
Q_QUESTION = "query q($titleSlug: String!) { question(titleSlug: $titleSlug) { questionFrontendId title titleSlug } }"
Q_SEARCH = """query s($categorySlug: String, $limit: Int, $skip: Int, $filters: QuestionListFilterInput) {
  problemsetQuestionList: questionList(categorySlug: $categorySlug, limit: $limit, skip: $skip, filters: $filters) {
    questions: data { questionFrontendId title titleSlug }
  } }"""


def load_session():
    s = os.environ.get('LEETCODE_SESSION', '').strip()
    if s:
        return s
    here = os.path.dirname(os.path.abspath(__file__))
    for p in ('leetcode_session.txt', os.path.join(here, 'leetcode_session.txt'), os.path.join(here, '..', 'leetcode_session.txt'),
              os.path.expanduser('~/leetcode_session.txt'), os.path.expanduser('~/.leetcode_session')):
        if os.path.isfile(p):
            t = open(p, encoding='utf-8').read().strip()
            if t:
                return t
    return ''


def gql(base, session, query, variables, retries=4):
    csrf = ''.join(random.choice(string.ascii_letters + string.digits) for _ in range(64))
    headers = {'Content-Type': 'application/json', 'Referer': 'https://leetcode.com/problemset/', 'x-csrftoken': csrf,
               'User-Agent': 'Mozilla/5.0', 'Cookie': (f'LEETCODE_SESSION={session}; ' if session else '') + f'csrftoken={csrf}'}
    body = json.dumps({'query': query, 'variables': variables}).encode()
    delay = 3
    for _ in range(retries):
        req = urllib.request.Request(base.rstrip('/') + '/graphql/', data=body, headers=headers)
        try:
            with urllib.request.urlopen(req, timeout=30) as r:
                return json.load(r)
        except urllib.error.HTTPError as e:
            if e.code in (401, 403):
                sys.exit(f'HTTP {e.code}：被擋或 cookie 失效。')
            if e.code == 429 or e.code >= 500:
                time.sleep(delay); delay *= 2
                continue
            return {}
        except urllib.error.URLError as e:
            sys.exit(f'連線失敗：{e.reason}')
    return {}


def check_slug(base, session, slug, number):
    q = ((gql(base, session, Q_QUESTION, {'titleSlug': slug}) or {}).get('data') or {}).get('question')
    return bool(q) and str(q.get('questionFrontendId')) == str(number)


def search_slug(base, session, title, number):
    resp = gql(base, session, Q_SEARCH, {'categorySlug': '', 'limit': 20, 'skip': 0, 'filters': {'searchKeywords': title}})
    qs = (((resp or {}).get('data') or {}).get('problemsetQuestionList') or {}).get('questions') or []
    for q in qs:
        if str(q.get('questionFrontendId')) == str(number):
            return q.get('titleSlug')
    return None


def main():
    ap = argparse.ArgumentParser(description='修正 metadata 裡錯誤的 LeetCode 網址')
    ap.add_argument('--metadata', default='metadata')
    ap.add_argument('--cache', default='company_tags.json')
    ap.add_argument('--numbers', help='指定題號（逗號分隔）；沒指定就用「company_tags.json 裡缺的題」')
    ap.add_argument('--apply', action='store_true', help='真的寫入（預設只顯示）')
    ap.add_argument('--sleep', type=float, default=1.0)
    ap.add_argument('--base-url', default='https://leetcode.com', help='測試用')
    a = ap.parse_args()

    try:
        import yaml
    except ImportError:
        sys.exit('需要 PyYAML：pip install pyyaml --break-system-packages')

    metas = {}
    for p in glob.glob(os.path.join(a.metadata, '*.yml')):
        d = yaml.safe_load(open(p, encoding='utf-8')) or {}
        if d.get('number') is not None:
            metas[int(d['number'])] = (p, d.get('title', ''), str(d.get('url') or ''))
    if a.numbers:
        targets = [int(x) for x in a.numbers.split(',') if x.strip()]
    else:
        cached = set()
        if os.path.isfile(a.cache):
            cached = {r.get('number') for r in json.load(open(a.cache, encoding='utf-8')).values()}
        targets = sorted(n for n in metas if n not in cached)
    if not targets:
        print('沒有需要檢查的題目。')
        return
    session = load_session()
    print(f'檢查 {len(targets)} 題（{"會寫入" if a.apply else "只顯示，不寫入"}）：')

    fixed = failed = 0
    fixed_nums = []
    for n in targets:
        if n not in metas:
            print(f'  {n}: metadata 裡沒有這題，略過')
            continue
        path, title, url = metas[n]
        m = re.search(r'/problems/([^/]+)', url)
        cur = m.group(1) if m else None
        found, how = None, ''
        tried = []
        for slug in ([cur] if cur else []) + CANDIDATES.get(n, []):
            if slug in tried:
                continue
            tried.append(slug)
            if check_slug(a.base_url, session, slug, n):
                found, how = slug, ('目前網址正確' if slug == cur else '候選')
                break
            time.sleep(a.sleep / 2)
        if not found:
            s = search_slug(a.base_url, session, title, n)
            if s:
                found, how = s, '標題搜尋'
        time.sleep(a.sleep)
        if not found:
            print(f'  ❌ {n} {title}: 找不到正確的 slug，請手動確認（目前：{url}）')
            failed += 1
            continue
        new_url = f'https://leetcode.com/problems/{found}/'
        if found == cur and url.rstrip('/') == new_url.rstrip('/'):
            print(f'  ✅ {n} {title}: 網址本來就正確（{found}）— 缺資料是別的原因')
            continue
        print(f'  🔧 {n} {title}: {url}  →  {new_url}  （{how}）')
        fixed += 1
        fixed_nums.append(n)
        if a.apply:
            txt = open(path, encoding='utf-8').read()
            new_txt, k = re.subn(r'(?m)^url:.*$', 'url: ' + new_url, txt, count=1)
            if k:
                open(path, 'w', encoding='utf-8').write(new_txt)
            else:
                print(f'     ⚠️ {path} 裡找不到 url: 這一行，沒有寫入')
    print(f'\n可修正 {fixed} 題，找不到 {failed} 題。' + ('' if a.apply else '（加 --apply 才會寫入）'))
    if fixed and a.apply:
        nums = ','.join(str(n) for n in fixed_nums)
        print(f'接著補抓公司資料：python3 tools/fetch_company_tags.py --numbers {nums} --save --refresh')


if __name__ == '__main__':
    main()
