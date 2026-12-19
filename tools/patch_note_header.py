#!/usr/bin/env python3
"""
patch_note_header.py — 讓 solution-generator.html 貼上 AI 回覆時，
也會解析標頭裡的「筆記：」並自動填進「筆記」欄位（原本只認「技巧：」→ 技巧欄位）。

只做三處精確字串替換，不會動到你其他的修改（新增的分類、熟悉度等）；
已經套用過會直接說明並結束；任何一處找不到（或找到多處）就整份都不改。
修改前會先備份成 solution-generator.html.bak。

用法（在 repo 根目錄執行）：
    python3 tools/patch_note_header.py                       # 預設 solution-generator.html
    python3 tools/patch_note_header.py path/to/solution-generator.html
"""
import os
import shutil
import sys

path = sys.argv[1] if len(sys.argv) > 1 else 'solution-generator.html'
if not os.path.exists(path):
    sys.exit(f'❌ 找不到 {path}')

with open(path, 'r', encoding='utf-8') as f:
    s = f.read()

if 'noteFromComment' in s:
    print('✓ 已經套用過了，不需要再改')
    sys.exit(0)

EDITS = [
    (
        "  let tricksFromComment = '';\n",
        "  let tricksFromComment = '';\n"
        "  let noteFromComment = '';\n",
    ),
    (
        "    tricksFromComment = extractHeaderField(code, '技巧').trim();\n",
        "    tricksFromComment = extractHeaderField(code, '技巧').trim();\n"
        "    // 標頭「筆記：」是一整句說明，放進「筆記」欄位（技巧欄位只放短關鍵字）\n"
        "    noteFromComment = extractHeaderField(code, '筆記').trim().replace(/\\s+/g, ' ');\n",
    ),
    (
        "  if (tricksFromComment) block.querySelector('.sol-tricks').value = tricksFromComment;\n",
        "  if (tricksFromComment) block.querySelector('.sol-tricks').value = tricksFromComment;\n"
        "  if (noteFromComment) block.querySelector('.sol-note').value = noteFromComment;\n",
    ),
]

for old, _ in EDITS:
    n = s.count(old)
    if n != 1:
        sys.exit(f'❌ 找不到唯一的修改位置（出現 {n} 次）：{old.strip()!r}\n'
                 f'   檔案沒有被修改。你的 solution-generator.html 這一段可能被改過，請把這段貼給我。')

for old, new in EDITS:
    s = s.replace(old, new, 1)

shutil.copyfile(path, path + '.bak')
with open(path, 'w', encoding='utf-8') as f:
    f.write(s)
print(f'✓ 已修改 {path}（備份：{path}.bak）')
print('  之後貼 AI 回覆時，標頭的「筆記：」會自動填進筆記欄位。重新整理瀏覽器頁面即可生效。')
