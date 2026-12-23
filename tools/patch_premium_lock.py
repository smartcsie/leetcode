#!/usr/bin/env python3
"""patch_premium_lock.py — 讓網站上所有「題號」在 Premium 題目後面加上 [🔒](.../premium/)

作法：在 tools/generate_site.py 裡
  1. 新增 load_premium_titles()：讀 tools/premium_list.txt，用標題（忽略大小寫與標點）判斷是不是 Premium
  2. 新增 number_cell(number, title)：Premium 題回傳「題號 [🔒](premium 頁連結)」，否則只回傳題號
  3. 分類頁 (topics/*.md)、複習清單 (review.md)、主題索引 (topic_index.md) 表格的題號欄改用 number_cell
  4. 每題頁面 (problems/*.md) 的標題 "# 題號. 標題" 也加上 🔒
  5. main() 開頭載入 Premium 清單

用法（repo 根目錄）：
    python3 patch_premium_lock.py tools/generate_site.py            # 套用
    python3 patch_premium_lock.py tools/generate_site.py --dry-run  # 只檢查錨點，不寫入
重複執行是安全的（已套用過會直接略過）。套用前會自動備份成 generate_site.py.bak。
之後照平常 ./publish.sh 就會生效；找不到 tools/premium_list.txt 時不加 🔒，也不會報錯。
"""
import re, shutil, sys

HELPER = '''
# ---- Premium 🔒 標記（由 patch_premium_lock.py 加入）----
PREMIUM_LIST_PATH = os.path.join('tools', 'premium_list.txt')
PREMIUM_PAGE_URL = 'https://smartcsie.github.io/leetcode/premium/'
_PREMIUM_LINE_RE = re.compile(r"""^\\s*\\d+\\s+(['"])(.*)\\1\\s+(['"])(\\w+)\\3\\s*$""")
_PREMIUM_NORM_TITLES = set()


def _norm_title(title):
    return re.sub(r'[^a-z0-9]+', '', str(title).lower())


def load_premium_titles(path=None):
    """讀取 premium_list.txt，記下所有 Premium 題目的正規化標題；檔案不存在就當作沒有。"""
    _PREMIUM_NORM_TITLES.clear()
    path = path or PREMIUM_LIST_PATH
    if not os.path.exists(path):
        return 0
    with open(path, encoding='utf-8') as f:
        for line in f:
            m = _PREMIUM_LINE_RE.match(line)
            if m:
                _PREMIUM_NORM_TITLES.add(_norm_title(m.group(2)))
    return len(_PREMIUM_NORM_TITLES)


def is_premium_title(title):
    return _norm_title(title) in _PREMIUM_NORM_TITLES


def number_cell(number, title):
    """題號欄位：Premium 題在後面加 [🔒] 連到 Premium 頁。"""
    if is_premium_title(title):
        return f"{number} [🔒]({PREMIUM_PAGE_URL})"
    return str(number)

'''


def main():
    args = [a for a in sys.argv[1:] if not a.startswith('--')]
    dry = '--dry-run' in sys.argv
    if len(args) != 1:
        sys.exit('用法：python3 patch_premium_lock.py tools/generate_site.py [--dry-run]')
    path = args[0]
    s = open(path, encoding='utf-8').read()
    if 'def number_cell(' in s:
        print('已經套用過了，不需要再套用。')
        return

    problems = []

    # 1) 加入 helper：放在 md_row 之前
    anchor = 'def md_row(cells):'
    if s.count(anchor) != 1:
        problems.append(f'找不到唯一的錨點「{anchor}」')
    # 2) 三張表格的題號欄
    old_cell = "str(r['number'])"
    n_cells = s.count(old_cell)
    if n_cells < 3:
        problems.append(f"題號欄位只找到 {n_cells} 處 {old_cell}（預期 3 處：分類頁、複習清單、主題索引）")
    # 3) 每題頁面標題
    old_head = """lines = [f"# {number}. {title}", '']"""
    if s.count(old_head) != 1:
        problems.append('找不到每題頁面的標題那一行')
    # 4) main() 載入清單
    old_main = '    problems = load_metadata(meta_dir)\n'
    if s.count(old_main) != 1:
        problems.append('找不到 main() 裡的 problems = load_metadata(meta_dir)')

    if problems:
        print('❌ 錨點對不上，沒有修改任何東西（你的 generate_site.py 可能跟我看到的版本不一樣）：')
        for p in problems:
            print('  -', p)
        sys.exit(1)

    s = s.replace(anchor, HELPER.lstrip('\n') + '\n\n' + anchor)
    s = s.replace(old_cell, "number_cell(r['number'], r['title'])")
    s = s.replace(old_head, """lock = f" [🔒]({PREMIUM_PAGE_URL})" if is_premium_title(title) else ''
    lines = [f"# {number}. {title}{lock}", '']""")
    s = s.replace(old_main, old_main + """    premium_count = load_premium_titles()
    print(f"Premium 清單：{premium_count} 題（題號後面會加 🔒）")
""")

    print(f'✓ 題號欄位 {n_cells} 處、每題標題 1 處、main 載入 1 處，準備套用' + ('（dry-run，未寫入）' if dry else ''))
    if not dry:
        shutil.copyfile(path, path + '.bak')
        open(path, 'w', encoding='utf-8').write(s)
        print(f'✓ 已寫入 {path}（備份：{path}.bak）。接著執行 ./publish.sh 即可。')


if __name__ == '__main__':
    main()
