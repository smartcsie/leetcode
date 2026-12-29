#!/usr/bin/env python3
"""patch_company_tags.py — 讓題目頁顯示「🏢 公司出現次數」（資料來自 company_tags.json）。

用法（repo 根目錄）：
    python3 patch_company_tags.py                      # 預設修改 tools/generate_site.py
    python3 patch_company_tags.py path/to/generate_site.py

效果：每個題目頁（docs/problems/NNNN.md）在「在 LeetCode 上查看」下面多一行，例如
    🏢 **近 3 個月：** **Google 25**、Amazon 15、Bloomberg 6、Meta 6、Microsoft 6　**6 個月以前：** tcs 6、Infosys 5、Zoho 5
目標公司（預設 Google）會加粗並排在最前面。沒有 company_tags.json 或沒有這題的資料就完全不顯示。
目標公司、每個區間最多顯示幾家，在 generate_site.py 裡的 COMPANY_TARGET / COMPANY_SHOW_TOP 可以改。

會先備份成 generate_site.py.bak；已經修改過會直接跳過；任何一個修改點找不到就整個放棄、不改檔案。
注意：這份資料來自 LeetCode Premium，網站發佈後是公開的；不想公開就不要套用這個 patch。
"""
import shutil, sys

path = sys.argv[1] if len(sys.argv) > 1 else 'tools/generate_site.py'
src = open(path, encoding='utf-8').read()

if 'load_company_tags' in src:
    print('已經有公司出現次數的修改，不需要再做一次。')
    sys.exit(0)

HELPERS = '''
# ===== 公司出現次數（company_tags.json，由 fetch_company_tags.py --all --save 產生）=====
COMPANY_TAGS_PATH = 'company_tags.json'
COMPANY_TARGET = 'google'     # 目標公司：會加粗並排在最前面（比對公司名稱或 slug，不分大小寫）
COMPANY_SHOW_TOP = 6          # 每個時間區間最多顯示幾家
_COMPANY_BUCKETS = [('three_months', '近 3 個月'), ('six_months', '3-6 個月'), ('more_than_six_months', '6 個月以前')]
_COMPANY_BY_NUMBER = {}


def load_company_tags(path=None):
    """讀取 company_tags.json；檔案不存在就當作沒有資料。回傳有資料的題數。"""
    _COMPANY_BY_NUMBER.clear()
    path = path or COMPANY_TAGS_PATH
    if not os.path.exists(path):
        return 0
    try:
        with open(path, encoding='utf-8') as f:
            data = json.load(f)
    except Exception:
        return 0
    for rec in data.values():
        if rec.get('number') is not None and rec.get('buckets'):
            _COMPANY_BY_NUMBER[int(rec['number'])] = rec['buckets']
    return len(_COMPANY_BY_NUMBER)


def company_line(number):
    """題目頁的「🏢 公司出現次數」一行；沒有資料回傳空字串。"""
    try:
        buckets = _COMPANY_BY_NUMBER.get(int(number))
    except (TypeError, ValueError):
        return ''
    if not buckets:
        return ''
    target = COMPANY_TARGET.lower()
    parts = []
    for key, label in _COMPANY_BUCKETS:
        lst = [c for c in buckets.get(key, []) if c.get('times')]
        if not lst:
            continue
        lst.sort(key=lambda c: (not (str(c.get('name', '')).lower() == target or str(c.get('slug', '')).lower() == target),
                                -c['times'], c.get('name', '')))
        shown = lst[:COMPANY_SHOW_TOP]
        # 目標公司就算排不進前幾名也一定顯示
        names = []
        for c in shown:
            is_target = str(c.get('name', '')).lower() == target or str(c.get('slug', '')).lower() == target
            text = f"{escape_cell(c.get('name', ''))} {c['times']}"
            names.append(f"**{text}**" if is_target else text)
        parts.append(f"**{label}：** " + '、'.join(names))
    return ('🏢 ' + '　'.join(parts)) if parts else ''

'''

EDITS = [
    ("def md_row(cells):", HELPERS + "\ndef md_row(cells):"),
    ("""        lines.append(f"[在 LeetCode 上查看]({url})")
        lines.append('')
""", """        lines.append(f"[在 LeetCode 上查看]({url})")
        lines.append('')
    _company = company_line(number)
    if _company:
        lines.append(_company)
        lines.append('')
"""),
    ("""    premium_count = load_premium_titles()
""", """    premium_count = load_premium_titles()
    company_count = load_company_tags()
    if company_count:
        print(f"公司出現次數：{company_count} 題有資料（題目頁會顯示 🏢）")
"""),
]

head = src[:3000]
if 'import json' not in head and not any(l.startswith('import json') or ', json' in l or 'json,' in l for l in src.splitlines()[:30] if l.startswith('import')):
    EDITS.insert(0, ('\nimport ', '\nimport json\nimport ', ))

missing = [i + 1 for i, (old, _) in enumerate(EDITS) if src.count(old) < 1 or (old != '\nimport ' and src.count(old) != 1)]
if missing:
    print('⚠️ 找不到（或出現多次）下列修改點，為了安全完全沒有更動檔案：', missing)
    print('   可能是 generate_site.py 跟我預期的版本不同，把檔案傳給我再調整。')
    sys.exit(1)

for old, new in EDITS:
    src = src.replace(old, new, 1)
shutil.copy(path, path + '.bak')
open(path, 'w', encoding='utf-8').write(src)
print(f'已修改 {path}（備份：{path}.bak），共 {len(EDITS)} 處。')
