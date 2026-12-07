#!/usr/bin/env python3
"""
把舊版（有分類、內容有手動修正過）的 docs/pattern.md 裡每個 ### 模板的程式碼，
寫回 pattern/ 底下對應的檔案，讓 pattern/ 成為正確的來源。

用法（在 repo 根目錄）：
    git show 9c6fe7dd9:docs/pattern.md > /tmp/old_pattern.md
    python3 restore_pattern_from_md.py /tmp/old_pattern.md pattern          # 先預覽
    python3 restore_pattern_from_md.py /tmp/old_pattern.md pattern --write  # 真的寫入

對應規則：### 標題 == 檔名去掉副檔名、底線換成空格（跟 generate_site.py 一致）。
找不到對應檔案的標題只會警告，不會新建檔案。
"""
import os
import re
import sys


def parse_old_md(text):
    """回傳 [(title, code), ...]，只認 '### 標題' 後面第一個 ```cpp 區塊。"""
    result = []
    pattern = re.compile(r'^### (.+?)\s*\n+```cpp\n(.*?)\n```', re.S | re.M)
    for m in pattern.finditer(text):
        result.append((m.group(1).strip(), m.group(2)))
    return result


def main():
    args = [a for a in sys.argv[1:] if not a.startswith('--')]
    write = '--write' in sys.argv
    if len(args) != 2:
        print(__doc__)
        sys.exit(1)
    md_path, pattern_dir = args

    with open(md_path, encoding='utf-8') as f:
        sections = parse_old_md(f.read())

    by_title = {}
    for fname in os.listdir(pattern_dir):
        fpath = os.path.join(pattern_dir, fname)
        if fname.startswith('.') or ':' in fname or not os.path.isfile(fpath):
            continue
        title = os.path.splitext(fname)[0].replace('_', ' ')
        by_title[title] = fname

    changed = same = missing = 0
    for title, code in sections:
        fname = by_title.get(title)
        if not fname:
            print(f"⚠️  找不到對應檔案：### {title}")
            missing += 1
            continue
        fpath = os.path.join(pattern_dir, fname)
        with open(fpath, encoding='utf-8', errors='replace') as f:
            current = f.read()
        if current.rstrip('\n') == code.rstrip('\n'):
            same += 1
            continue
        changed += 1
        print(f"{'✏️  寫入' if write else '👀 會改'}：{fname}")
        if write:
            with open(fpath, 'w', encoding='utf-8') as f:
                f.write(code.rstrip('\n') + '\n')

    print(f"\n相同 {same}　{'已更新' if write else '會更新'} {changed}　找不到 {missing}")
    if not write and changed:
        print("確認沒問題後加上 --write 真的寫入。")


if __name__ == '__main__':
    main()
