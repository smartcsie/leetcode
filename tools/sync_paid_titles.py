#!/usr/bin/env python3
"""從 LeetCode 官方 API 抓「真正的付費題」清單，存成 tools/paid_titles.txt，
並檢查 tools/premium_list.txt 有哪些題目其實不是付費題。

用法（在 repo 根目錄，需要能連 leetcode.com）：
    python3 tools/sync_paid_titles.py                # 只檢查，不改檔
    python3 tools/sync_paid_titles.py --apply        # 把非付費題從 premium_list.txt 移除（先備份 .bak）
    python3 tools/sync_paid_titles.py --from-json all.json   # 不連網，改讀你另存的 API JSON

API：https://leetcode.com/api/problems/all/
每題有 stat.question__title 與 paid_only。
"""
import argparse, json, os, re, shutil, sys, urllib.request

API = "https://leetcode.com/api/problems/all/"
LINE_RE = re.compile(r"""^\s*\d+\s+(['"])(.*)\1\s+(['"])(\w+)\3\s*$""")


def norm(t):
    return re.sub(r'[^a-z0-9]+', '', t.lower())


def fetch(path):
    if path:
        with open(path, encoding='utf-8') as f:
            return json.load(f)
    req = urllib.request.Request(API, headers={'User-Agent': 'Mozilla/5.0'})
    with urllib.request.urlopen(req, timeout=30) as r:
        return json.load(r)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--tools-dir', default=os.path.dirname(os.path.abspath(__file__)))
    ap.add_argument('--from-json')
    ap.add_argument('--apply', action='store_true')
    a = ap.parse_args()

    try:
        data = fetch(a.from_json)
    except Exception as e:
        sys.exit(f"抓取失敗：{e}\n"
                 "LeetCode 常用 Cloudflare 擋腳本。請改用瀏覽器開 https://leetcode.com/api/problems/all/ ，\n"
                 "把頁面另存成 all.json，再執行：python3 tools/sync_paid_titles.py --from-json all.json")
    pairs = data['stat_status_pairs']
    paid = {}
    for p in pairs:
        if p.get('paid_only'):
            paid[norm(p['stat']['question__title'])] = p['stat']['question__title']
    if len(pairs) < 2000 or len(paid) < 300:   # 防呆：資料明顯不完整就不要覆蓋
        sys.exit(f"API 資料看起來不完整（總題數 {len(pairs)}、付費 {len(paid)}），中止。")

    paid_path = os.path.join(a.tools_dir, 'paid_titles.txt')
    with open(paid_path, 'w', encoding='utf-8') as f:
        f.write("# 由 sync_paid_titles.py 自動產生：LeetCode 官方標示為付費的題目標題\n")
        for t in sorted(paid.values(), key=str.lower):
            f.write(t + '\n')
    print(f"已寫入 {paid_path}（付費題 {len(paid)} 題）")

    list_path = os.path.join(a.tools_dir, 'premium_list.txt')
    with open(list_path, encoding='utf-8') as f:
        lines = [l for l in f if l.strip()]
    keep, bad = [], []
    for l in lines:
        m = LINE_RE.match(l)
        (keep if (not m or norm(m.group(2)) in paid) else bad).append(l)
    if not bad:
        print("premium_list.txt 裡的題目全部都是付費題。")
        return
    print(f"premium_list.txt 有 {len(bad)} 題不是付費題：")
    for l in bad:
        print('  ', l.rstrip())
    if a.apply:
        shutil.copy(list_path, list_path + '.bak')
        with open(list_path, 'w', encoding='utf-8') as f:
            f.writelines(keep)
        print(f"已移除，原檔備份為 {list_path}.bak")
    else:
        print("加 --apply 才會真的移除。")


if __name__ == '__main__':
    main()
