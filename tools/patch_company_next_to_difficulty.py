#!/usr/bin/env python3
"""patch_company_next_to_difficulty.py — 把 Google 出現次數從「題目名稱下面」改到「難度右邊」，並拿掉字母 G。

之前（patch_company_under_title.py）：
    [Multiply Strings](...)
    🏢G 23           ← 在題目下面
之後：
    難度欄顯示：🟢 E 🏢23

用法（repo 根目錄）：
    python3 patch_company_next_to_difficulty.py                 # 預設修改 tools/generate_site.py
    python3 patch_company_next_to_difficulty.py path/to/generate_site.py

前提：已經套用過 patch_company_under_title.py。會先備份成 generate_site.py.bak3；已經改過會跳過；
任何一個修改點找不到就整個放棄、不改檔案。
"""
import shutil, sys

path = sys.argv[1] if len(sys.argv) > 1 else 'tools/generate_site.py'
src = open(path, encoding='utf-8').read()

if "short_difficulty(r['difficulty'])) + company_sub" in src:
    print('已經是「難度右邊」的版本，不需要再做一次。')
    sys.exit(0)
if 'company_sub' not in src:
    print('找不到 company_sub，請先執行 patch_company_tags.py 和 patch_company_under_title.py。')
    sys.exit(1)

DIFF = "escape_cell(short_difficulty(r['difficulty']))"
EDITS = [
    # 題目下面那三行拿掉
    ("            title_cell += company_sub(r['number'])\n", '', 3),
    # 顯示格式：<br>🏢G 23 -> " 🏢23"
    ("    return f'<br>🏢{COMPANY_SHORT} {total}' if total else ''", "    return f' 🏢{total}' if total else ''", 1),
    ('"""表格裡題目名稱下面那一行：<br>🏢G 23；沒有資料或次數為 0 回傳空字串。"""', '"""表格裡難度右邊的次數：" 🏢23"；沒有資料或次數為 0 回傳空字串。"""', 1),
    ("COMPANY_SHORT = 'G'           # 表格裡顯示的縮寫（對應 COMPANY_TARGET）\n", '', 1),
    # 難度欄
    (DIFF + ',', DIFF + " + company_sub(r['number']),", 3),
]

missing = [i + 1 for i, (old, _, n) in enumerate(EDITS) if src.count(old) != n]
if missing:
    print('⚠️ 找不到（或次數不符）下列修改點，為了安全完全沒有更動檔案：', missing)
    print('   把 generate_site.py 傳給我，我再調整。')
    sys.exit(1)

for old, new, n in EDITS:
    src = src.replace(old, new)
shutil.copy(path, path + '.bak3')
open(path, 'w', encoding='utf-8').write(src)
print(f'已修改 {path}（備份：{path}.bak3）。難度欄會顯示例如「🟢 E 🏢23」。')
