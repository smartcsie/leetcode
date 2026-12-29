#!/usr/bin/env python3
"""fetch_company_tags.py — 從 LeetCode 抓某題「哪些公司出現過、出現幾次」（需要 Premium 帳號的 cookie）

先試一題（從 repo 根目錄執行）：
    python3 tools/fetch_company_tags.py --number 1260
    python3 tools/fetch_company_tags.py --slug shift-2d-grid
    python3 tools/fetch_company_tags.py --number 1260 --raw      # 印出 LeetCode 回傳的原始內容（欄位對不上時貼給我）

再多抓幾題 / 全部（結果存進 company_tags.json，可中斷後續跑，已抓過的不會重抓）：
    python3 tools/fetch_company_tags.py --numbers 1260,1,2 --save
    python3 tools/fetch_company_tags.py --all --save --sleep 1.5
    python3 tools/fetch_company_tags.py --all --save --limit 20  # 先抓 20 題試試

Cookie：環境變數 LEETCODE_SESSION，或單獨一行存在 leetcode_session.txt（目前資料夾、tools/、repo 根目錄、
~/leetcode_session.txt、~/.leetcode_session 依序找）。這個檔案不能 commit（請加進 .gitignore），也不要貼到對話裡。

資料說明：抓的是 LeetCode 題目頁「Companies」區塊用的 companyTagStatsV2（跟網頁上看到的數字一致），
依時間分成 three_months（0–3 個月）、six_months（3–6 個月）、more_than_six_months（6 個月以前），
每個公司有 timesEncountered（出現次數）。「合計」是三個區間相加。
（舊的 companyTagStats 欄位是舊演算法的資料，數字和網頁對不上，不要用。）
"""
import argparse, glob, json, os, random, re, string, sys, time, urllib.error, urllib.request
from datetime import datetime

try:
    import yaml
except ImportError:
    yaml = None

QUERY = """query companyTags($titleSlug: String!) {
  question(titleSlug: $titleSlug) { questionFrontendId title titleSlug companyTagStatsV2 }
}"""
CACHE = 'company_tags.json'
BUCKET_ORDER = ['three_months', 'six_months', 'more_than_six_months']
BUCKET_LABEL = {'three_months': '0-3月', 'six_months': '3-6月', 'more_than_six_months': '6月前'}


def load_session():
    s = os.environ.get('LEETCODE_SESSION', '').strip()
    if s:
        return s
    here = os.path.dirname(os.path.abspath(__file__))
    for p in ('leetcode_session.txt', os.path.join(here, 'leetcode_session.txt'),
              os.path.join(here, '..', 'leetcode_session.txt'), os.path.expanduser('~/leetcode_session.txt'),
              os.path.expanduser('~/.leetcode_session')):
        if os.path.isfile(p):
            t = open(p, encoding='utf-8').read().strip()
            if t:
                return t
    return ''


def gql(session, slug, base, retries=4):
    csrf = ''.join(random.choice(string.ascii_letters + string.digits) for _ in range(64))
    headers = {
        'Content-Type': 'application/json', 'Referer': f'https://leetcode.com/problems/{slug}/',
        'x-csrftoken': csrf, 'User-Agent': 'Mozilla/5.0',
        'Cookie': f'LEETCODE_SESSION={session}; csrftoken={csrf}',
    }
    body = json.dumps({'query': QUERY, 'variables': {'titleSlug': slug}, 'operationName': 'companyTags'}).encode()
    delay = 3
    for attempt in range(retries):
        req = urllib.request.Request(base.rstrip('/') + '/graphql/', data=body, headers=headers)
        try:
            with urllib.request.urlopen(req, timeout=30) as r:
                return json.load(r)
        except urllib.error.HTTPError as e:
            if e.code in (401, 403):
                sys.exit(f'HTTP {e.code}：cookie 失效或被擋。請重新登入 LeetCode 取得新的 LEETCODE_SESSION（不要貼到對話裡）。')
            if e.code == 429 or e.code >= 500:
                print(f'  HTTP {e.code}，{delay} 秒後重試…', file=sys.stderr)
                time.sleep(delay); delay *= 2
                continue
            sys.exit(f'HTTP {e.code}: {e.reason}')
        except urllib.error.URLError as e:
            sys.exit(f'連線失敗：{e.reason}')
    sys.exit('重試多次仍失敗，稍後再試（或把 --sleep 調大）。')


def parse_stats(resp):
    """回傳 (info, buckets)；buckets = {'1': [{'name','slug','times'}, ...], ...}；沒資料回傳 None。"""
    q = ((resp or {}).get('data') or {}).get('question')
    if not q:
        return None, None
    raw = q.get('companyTagStatsV2')
    if not raw:
        return q, None
    try:
        data = json.loads(raw) if isinstance(raw, str) else raw
    except ValueError:
        return q, None
    buckets = {}
    for k, lst in (data or {}).items():
        buckets[str(k)] = [{'name': c.get('name', ''), 'slug': c.get('slug', ''), 'times': int(c.get('timesEncountered') or 0)}
                           for c in (lst or []) if isinstance(c, dict)]
    return q, buckets


def totals(buckets):
    agg = {}
    for k, lst in buckets.items():
        for c in lst:
            row = agg.setdefault(c['name'], {'total': 0, 'by': {}})
            row['total'] += c['times']
            row['by'][k] = row['by'].get(k, 0) + c['times']
    return sorted(agg.items(), key=lambda kv: (-kv[1]['total'], kv[0]))


def ordered_keys(buckets):
    known = [k for k in BUCKET_ORDER if k in buckets]
    return known + sorted(k for k in buckets if k not in BUCKET_ORDER)


def show(number, title, buckets, top):
    rows = totals(buckets)
    keys = ordered_keys(buckets)
    print(f'\n{number}. {title}　共 {len(rows)} 家公司')
    print('  ' + f"{'公司':<24}{'合計':>6}" + ''.join(f'{BUCKET_LABEL.get(k, k):>10}' for k in keys))
    for name, r in rows[:top]:
        print('  ' + f'{name:<24}{r["total"]:>6}' + ''.join(f'{r["by"].get(k, 0):>10}' for k in keys))
    if len(rows) > top:
        print(f'  …（還有 {len(rows) - top} 家，用 --top 調整）')


def scan_metadata(meta_dir):
    """回傳 {題號: (slug, title)}；slug 取自 metadata 的 url。"""
    if yaml is None:
        sys.exit('需要 PyYAML：pip install pyyaml --break-system-packages')
    out = {}
    for p in sorted(glob.glob(os.path.join(meta_dir, '*.yml'))):
        try:
            d = yaml.safe_load(open(p, encoding='utf-8')) or {}
        except Exception:
            continue
        m = re.search(r'/problems/([^/]+)', str(d.get('url') or ''))
        if d.get('number') is not None and m:
            out[int(d['number'])] = (m.group(1), d.get('title', ''))
    return out


def main():
    ap = argparse.ArgumentParser(description='抓 LeetCode 題目的公司出現次數（Premium）')
    ap.add_argument('--number', type=int, help='題號（slug 從 metadata 的 url 找）')
    ap.add_argument('--numbers', help='多個題號，逗號分隔')
    ap.add_argument('--slug', help='直接指定 slug，例如 shift-2d-grid')
    ap.add_argument('--all', action='store_true', help='抓 metadata 裡所有題（需要 --save）')
    ap.add_argument('--limit', type=int, help='最多抓幾題（搭配 --all 試跑）')
    ap.add_argument('--save', action='store_true', help=f'存進 {CACHE}（可續跑）')
    ap.add_argument('--refresh', action='store_true', help='已抓過的也重抓')
    ap.add_argument('--raw', action='store_true', help='印出 LeetCode 回傳的原始 JSON')
    ap.add_argument('--top', type=int, default=15, help='每題最多顯示幾家公司')
    ap.add_argument('--sleep', type=float, default=1.5, help='每題之間等幾秒')
    ap.add_argument('--metadata', default='metadata')
    ap.add_argument('--cache', default=CACHE)
    ap.add_argument('--base-url', default='https://leetcode.com', help='測試用')
    a = ap.parse_args()

    session = load_session()
    if not session:
        sys.exit('找不到 LEETCODE_SESSION：請設定環境變數或建立 leetcode_session.txt（說明見檔案開頭）。')

    jobs = []   # (number or None, slug, title)
    if a.slug:
        jobs.append((None, a.slug, ''))
    nums = []
    if a.number:
        nums.append(a.number)
    if a.numbers:
        nums += [int(x) for x in a.numbers.split(',') if x.strip()]
    if nums or a.all:
        meta = scan_metadata(a.metadata)
        if a.all:
            nums = sorted(meta)
        for n in nums:
            if n not in meta:
                print(f'⚠️ metadata 裡找不到題號 {n} 的 url，略過（可改用 --slug）', file=sys.stderr)
                continue
            jobs.append((n, meta[n][0], meta[n][1]))
    if not jobs:
        sys.exit('請指定 --number / --numbers / --slug / --all 其中一個。')
    if a.all and not a.save:
        sys.exit('--all 需要搭配 --save（結果才不會白抓）。')

    cache = {}
    if a.save and os.path.isfile(a.cache):
        cache = json.load(open(a.cache, encoding='utf-8'))

    fetched = 0
    for number, slug, title in jobs:
        if a.save and slug in cache and not a.refresh and not a.raw:
            continue
        if a.limit and fetched >= a.limit:
            break
        resp = gql(session, slug, a.base_url)
        fetched += 1
        if a.raw:
            print(json.dumps(resp, ensure_ascii=False, indent=2))
        if resp.get('errors') and 'companyTagStatsV2' in json.dumps(resp['errors']):
            sys.exit('LeetCode 回報沒有 companyTagStatsV2 這個欄位（網站可能又改版了），請用 --raw 看看回傳內容。')
        if resp.get('errors'):
            print(f'⚠️ {slug}: {resp["errors"][0].get("message", resp["errors"])}', file=sys.stderr)
        q, buckets = parse_stats(resp)
        label = number if number is not None else (q or {}).get('questionFrontendId', '?')
        name = (q or {}).get('title') or title or slug
        if not buckets:
            print(f'\n{label}. {name}：沒有公司資料（cookie 沒有 Premium 權限、已失效，或這題本來就沒有資料）')
        else:
            show(label, name, buckets, a.top)
        if a.save and q:
            cache[slug] = {'number': number if number is not None else _int(label), 'title': name,
                           'fetched_at': datetime.now().strftime('%Y-%m-%d %H:%M'), 'buckets': buckets or {}}
            json.dump(cache, open(a.cache, 'w', encoding='utf-8'), ensure_ascii=False, indent=1)
        if fetched < len(jobs):
            time.sleep(a.sleep)
    if a.save:
        print(f'\n已存 {a.cache}（共 {len(cache)} 題）')


def _int(x):
    try:
        return int(x)
    except (TypeError, ValueError):
        return None


if __name__ == '__main__':
    main()
