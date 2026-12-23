#!/usr/bin/env python3
"""patch_premium_page_lock.py — 讓 docs/premium.md「已收錄」表格的題號也加上 [🔒]

用法（repo 根目錄）：
    python3 patch_premium_page_lock.py tools/generate_premium_page.py [--dry-run]
套用前會備份成 .bak；重複執行安全。之後 ./publish.sh 就會生效。
「未收錄」的表格本來就沒有題號欄（premium_list.txt 的序號不是題號），所以不受影響。
"""
import shutil, sys

OLD = "cells = [str(p['number']), title_cell,"
NEW = "cells = [f\"{p['number']} [🔒](https://smartcsie.github.io/leetcode/premium/)\", title_cell,"


def main():
    args = [a for a in sys.argv[1:] if not a.startswith('--')]
    dry = '--dry-run' in sys.argv
    if len(args) != 1:
        sys.exit('用法：python3 patch_premium_page_lock.py tools/generate_premium_page.py [--dry-run]')
    s = open(args[0], encoding='utf-8').read()
    if '[🔒](https://smartcsie.github.io/leetcode/premium/)' in s:
        print('已經套用過了。')
        return
    if s.count(OLD) != 1:
        sys.exit(f'❌ 找不到唯一的錨點（找到 {s.count(OLD)} 處）：{OLD}\n沒有修改任何東西，你的 generate_premium_page.py 可能跟我看到的版本不同。')
    print('✓ 找到錨點' + ('（dry-run，未寫入）' if dry else ''))
    if not dry:
        shutil.copyfile(args[0], args[0] + '.bak')
        open(args[0], 'w', encoding='utf-8').write(s.replace(OLD, NEW))
        print(f'✓ 已寫入 {args[0]}（備份：{args[0]}.bak），接著執行 ./publish.sh')


if __name__ == '__main__':
    main()
