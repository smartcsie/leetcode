#!/usr/bin/env python3
"""patch_memorize_status.py — 讓 generate_site.py 認得新的熟悉度「⚫ 背誦」。

用法（repo 根目錄）：
    python3 patch_memorize_status.py                  # 預設修改 tools/generate_site.py
    python3 patch_memorize_status.py path/to/generate_site.py

做的事（每一處都會先檢查原文是否存在，找不到就整個放棄、不改任何東西）：
  - 題目頁熟悉度標籤：⚫ 背誦
  - 分類頁（topics/*.md）多一個「⚫ 背誦」區塊；背誦不再被算進「🟢 熟悉」
  - review.md：總覽、合併清單（badge/排序）、各分類統計表多一欄背誦
  - 題目整體狀態：背誦排在準熟練之後、熟練之前（只要有一個解法是背誦，這題就算還沒熟）
會先備份成 generate_site.py.bak；已經修改過會直接跳過。
"""
import shutil, sys

path = sys.argv[1] if len(sys.argv) > 1 else 'tools/generate_site.py'
src = open(path, encoding='utf-8').read()

if "'背誦'" in src:
    print('已經有「背誦」的修改，不需要再做一次。')
    sys.exit(0)

EDITS = [
    # 1 題目頁徽章
    ("""        elif familiarity == '準熟練':
            familiarity_badge = '　**熟悉度:** 🟤 準熟練'
""",
     """        elif familiarity == '準熟練':
            familiarity_badge = '　**熟悉度:** 🟤 準熟練'
        elif familiarity == '背誦':
            familiarity_badge = '　**熟悉度:** ⚫ 背誦'
"""),
    # 2 分類頁：分組，背誦不算熟悉
    ("""        near_rows = [r for r in rows if r['familiarity'] == '準熟練']
        familiar_rows = [r for r in rows if r['familiarity'] not in ('生疏', '再練習', '易忘', '鞏固中', '準熟練')]
""",
     """        near_rows = [r for r in rows if r['familiarity'] == '準熟練']
        memo_rows = [r for r in rows if r['familiarity'] == '背誦']
        familiar_rows = [r for r in rows if r['familiarity'] not in ('生疏', '再練習', '易忘', '鞏固中', '準熟練', '背誦')]
"""),
    # 3 分類頁：背誦區塊
    ("""            lines.append('目前沒有標記為準熟練的解法。')
        lines.append('')
""",
     """            lines.append('目前沒有標記為準熟練的解法。')
        lines.append('')

        lines.append(f"## ⚫ 背誦（{len(memo_rows)}）")
        lines.append('')
        if memo_rows:
            lines.extend(render_table(memo_rows))
        else:
            lines.append('目前沒有標記為背誦的解法。')
        lines.append('')
"""),
    # 4 review 合併表 badge / 排序
    ("""    '準熟練': '🟤 準熟練',
}""", """    '準熟練': '🟤 準熟練',
    '背誦': '⚫ 背誦',
}"""),
    ("'準熟練': 4}", "'準熟練': 4, '背誦': 5}"),
    ("標記為生疏／再練習／易忘／鞏固中／準熟練，依分類", "標記為生疏／再練習／易忘／鞏固中／準熟練／背誦，依分類"),
    # 5 收集背誦
    ("""    near_rows = collect_rows('準熟練')
""", """    near_rows = collect_rows('準熟練')
    memo_rows = collect_rows('背誦')
"""),
    # 6 題目整體狀態
    ("""        elif '準熟練' in statuses:
            status = '準熟練'
""", """        elif '準熟練' in statuses:
            status = '準熟練'
        elif '背誦' in statuses:
            status = '背誦'
"""),
    ("'準熟練': 0, '熟練': 0, '未標記': 0}", "'準熟練': 0, '背誦': 0, '熟練': 0, '未標記': 0}"),
    ("""    total_near = sum(1 for s in problem_status.values() if s == '準熟練')
""", """    total_near = sum(1 for s in problem_status.values() if s == '準熟練')
    total_memo = sum(1 for s in problem_status.values() if s == '背誦')
"""),
    ("- total_gonggu - total_near - total_shulian)", "- total_gonggu - total_near - total_memo - total_shulian)"),
    # 7 合併清單
    ("('準熟練', near_rows)):", "('準熟練', near_rows), ('背誦', memo_rows)):"),
    # 8 總覽
    ("""f"🟤 準熟練：{total_near} 題　🟢 熟練""", """f"🟤 準熟練：{total_near} 題　⚫ 背誦：{total_memo} 題　🟢 熟練"""),
    # 9 統計表
    ("| 🟤 準熟練 | 🟢 熟練 | ⚪ 未標記 | 總數 |", "| 🟤 準熟練 | ⚫ 背誦 | 🟢 熟練 | ⚪ 未標記 | 總數 |"),
    ("'| --- | --- | --- | --- | --- | --- | --- | --- | --- |'", "'| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |'"),
    ("stat['鞏固中'] + stat['準熟練'] + stat['熟練'] + stat['未標記'])", "stat['鞏固中'] + stat['準熟練'] + stat['背誦'] + stat['熟練'] + stat['未標記'])"),
    ("""{stat['準熟練']} | {stat['熟練']} | \"""", """{stat['準熟練']} | {stat['背誦']} | {stat['熟練']} | \""""),
]

missing = [i + 1 for i, (old, _) in enumerate(EDITS) if src.count(old) != 1]
if missing:
    print('⚠️ 找不到（或出現多次）下列修改點，為了安全完全沒有更動檔案：', missing)
    print('   可能是 generate_site.py 跟我預期的版本不同，把檔案傳給我再調整。')
    sys.exit(1)

for old, new in EDITS:
    src = src.replace(old, new, 1)
shutil.copy(path, path + '.bak')
open(path, 'w', encoding='utf-8').write(src)
print(f'已修改 {path}（備份：{path}.bak），共 {len(EDITS)} 處。')
