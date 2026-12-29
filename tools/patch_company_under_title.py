#!/usr/bin/env python3
"""patch_company_under_title.py — 在各分類頁、複習清單、主題索引的表格裡，題目名稱下面顯示目標公司（預設 Google）的出現次數。

例如 topics/string.md 的表格：
    [Multiply Strings](https://leetcode.com/problems/multiply-strings/)
    🏢G 23

用法（repo 根目錄）：
    python3 patch_company_under_title.py                    # 預設修改 tools/generate_site.py
    python3 patch_company_under_title.py path/to/generate_site.py

前提：已經套用過 patch_company_tags.py（需要它加進去的 company_tags.json 讀取功能）。
次數 = 目標公司在所有時間區間（近 3 個月、3-6 個月、6 個月以前）的出現次數加總；沒有資料或次數是 0 就不顯示。
目標公司在 generate_site.py 的 COMPANY_TARGET（預設 google），顯示的字母在 COMPANY_SHORT（預設 G）。
會先備份成 generate_site.py.bak2；已經修改過會跳過；任何一個修改點找不到就整個放棄、不改檔案。
"""
import shutil, sys

path = sys.argv[1] if len(sys.argv) > 1 else 'tools/generate_site.py'
src = open(path, encoding='utf-8').read()

if 'company_sub' in src:
    print('已經有「題目下方顯示公司次數」的修改，不需要再做一次。')
    sys.exit(0)
if 'load_company_tags' not in src:
    print('請先執行 python3 patch_company_tags.py（這個修改要用到它加進去的功能）。')
    sys.exit(1)

HELPER = '''
COMPANY_SHORT = 'G'           # 表格裡顯示的縮寫（對應 COMPANY_TARGET）


def company_sub(number):
    """表格裡題目名稱下面那一行：<br>🏢G 23；沒有資料或次數為 0 回傳空字串。"""
    try:
        buckets = _COMPANY_BY_NUMBER.get(int(number))
    except (TypeError, ValueError):
        return ''
    if not buckets:
        return ''
    target = COMPANY_TARGET.lower()
    total = 0
    for lst in buckets.values():
        for c in lst:
            if str(c.get('name', '')).lower() == target or str(c.get('slug', '')).lower() == target:
                total += int(c.get('times') or 0)
    return f'<br>🏢{COMPANY_SHORT} {total}' if total else ''

'''

TITLE_LINE = """            title_cell = f"[{escape_cell(r['title'])}]({r['url']})" if r['url'] else escape_cell(r['title'])
"""
EDITS = [
    ('def md_row(cells):', HELPER + '\ndef md_row(cells):', 1),
    (TITLE_LINE, TITLE_LINE + "            title_cell += company_sub(r['number'])\n", 2),
    ("""                title_cell = link_part
            page_link""", """                title_cell = link_part
            title_cell += company_sub(r['number'])
            page_link""", 1),
]

missing = [i + 1 for i, (old, _, n) in enumerate(EDITS) if src.count(old) != n]
if missing:
    print('⚠️ 找不到（或次數不符）下列修改點，為了安全完全沒有更動檔案：', missing)
    print('   可能是 generate_site.py 跟我預期的版本不同，把檔案傳給我再調整。')
    sys.exit(1)

for old, new, n in EDITS:
    src = src.replace(old, new)
shutil.copy(path, path + '.bak2')
open(path, 'w', encoding='utf-8').write(src)
print(f'已修改 {path}（備份：{path}.bak2），共 {len(EDITS)} 組、4 個表格位置。')
