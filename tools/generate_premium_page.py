#!/usr/bin/env python3
"""
產生 docs/premium.md：LeetCode Premium 題目清單，標示哪些已收錄在筆記裡。

用法（在 repo 根目錄）：
    python3 tools/generate_premium_page.py tools/premium_list.txt metadata docs

輸入：
- premium_list.txt：每行長得像  0 'Binary Tree Upside Down' 'Medium'
  行首的數字只是清單序號，不是題號，會被忽略；標題含單引號時外層用雙引號。
- metadata/*.yml：跟 generate_site.py 同一份，用「標題」比對（忽略大小寫與標點）。

輸出：
- docs/premium.md：總覽 + 已收錄（依分類分組，格式比照 review.md）+ 未收錄清單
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
_STATUS_ORDER = ['生疏', '再練習', '易忘', '鞏固中', '熟練']
_STATUS_BADGE = {
    '生疏': '🔴 生疏', '再練習': '🟠 再練習', '易忘': '🟣 易忘',
    '鞏固中': '🔵 鞏固中', '熟練': '🟢 熟練',
}
_DIFF_ICON = {'Easy': '🟢 E', 'Medium': '🟡 M', 'Hard': '🔴 H'}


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


def problem_status(problem):
    statuses = {s.get('familiarity') for s in problem['solutions']}
    for st in _STATUS_ORDER:
        if st in statuses:
            return st
    return '未標記'


def main():
    if len(sys.argv) != 4:
        print("Usage: python3 generate_premium_page.py <premium_list.txt> <metadata_dir> <docs_dir>")
        sys.exit(1)
    list_path, meta_dir, docs_dir = sys.argv[1:4]

    premium, bad_lines = load_premium(list_path)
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
    lines.append(f"- **Premium 題目總數：** {total} 題　✅ 已收錄：{len(included)} 題　"
                 f"⬜ 未收錄：{len(missing)} 題")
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
        header = ['#', '題目', '難度', '熟悉度', '解法檔案']
        lines.append(gs.md_row(header))
        lines.append(gs.md_row(['---'] * len(header)))
        for item, p in rows:
            title = gs.escape_cell(p['title'])
            title_cell = f"[{title}]({p['url']})" if p.get('url') else title
            status = problem_status(p)
            cells = [str(p['number']), title_cell, _DIFF_ICON.get(item['difficulty'], item['difficulty']),
                     _STATUS_BADGE.get(status, '⚪ 未標記'),
                     f"[C++](problems/{p['number']:04d}.md)"]
            lines.append(gs.md_row(cells))
        lines.append('')

    lines.append('---')
    lines.append('')

    # 未收錄：照清單原本的順序，依難度分段
    lines.append(f'## ⬜ 未收錄（{len(missing)}）')
    lines.append('')
    lines.append('清單裡的序號不是題號，所以這裡沒有題號欄；連結是用標題推出來的網址，少數題目可能對不上。')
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

    out_path = os.path.join(docs_dir, 'premium.md')
    with open(out_path, 'w', encoding='utf-8') as f:
        f.write('\n'.join(lines) + '\n')

    print(f"Premium 清單 {total} 題：已收錄 {len(included)}、未收錄 {len(missing)} -> {out_path}")
    if bad_lines:
        print(f"⚠️ 有 {len(bad_lines)} 行格式無法解析，已略過：")
        for l in bad_lines[:10]:
            print('   ', l)
    print('\nnav 加入這一行（貼在 mkdocs.yml）：')
    print('  - 🔒 Premium 題目: premium.md')


if __name__ == '__main__':
    main()
