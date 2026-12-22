#!/usr/bin/env python3
"""把 metadata/*.yml 裡「official_solution 沒設定」的解法補上值（依 all.json 判斷）：

    官方有解答文章  -> pending      (⏳ 尚未同步)
    官方沒有解答    -> no-solution  (❌ 官方沒有解答)

只處理沒設定（缺這個 key、或值是空/null）的解法；已經是 synced / better /
no-solution / pending 的一律不動。預設只處理付費題（all.json 的 paid_only），
加 --all 才處理全部題目。

用法（repo 根目錄）：
    python3 tools/fill_official_solution.py all.json            # 預覽，不改檔
    python3 tools/fill_official_solution.py all.json --apply    # 實際寫入（先備份到 metadata_backup/）
"""
import argparse, glob, json, os, re, shutil, sys

KEY = re.compile(r'^  official_solution:\s*(.*?)\s*$')
TOPKEY = re.compile(r'^  ([A-Za-z_]+):')
ANCHORS = {'space', 'familiarity', 'mastered_date', 'is_best'}
EMPTY = {'', 'null', '~', "''", '""'}


def process(lines, value_for):
    """回傳 (新的行, [(解法檔名, 新值)])。"""
    starts = [i for i, l in enumerate(lines) if l.startswith('- file:')]
    if not starts:
        return lines, []
    changes, out = [], lines[:starts[0]]
    bounds = starts + [len(lines)]
    for s, e in zip(bounds, bounds[1:]):
        block = lines[s:e]
        fname = block[0].split(':', 1)[1].strip()
        cur_idx = next((i for i, l in enumerate(block) if KEY.match(l)), None)
        val = value_for()
        if cur_idx is not None:
            raw = KEY.match(block[cur_idx]).group(1)
            if raw not in EMPTY:
                out += block; continue          # 已有設定，不動
            block[cur_idx] = f'  official_solution: {val}\n'
        else:
            anchor = None
            for i, l in enumerate(block):
                m = TOPKEY.match(l)
                if m and m.group(1) in ANCHORS:
                    anchor = i
            if anchor is None:
                anchor = 0
            block.insert(anchor + 1, f'  official_solution: {val}\n')
        changes.append((fname, val))
        out += block
    return out, changes


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('all_json')
    ap.add_argument('--meta', default='metadata')
    ap.add_argument('--all', action='store_true', help='連非付費題也處理')
    ap.add_argument('--apply', action='store_true')
    a = ap.parse_args()

    with open(a.all_json, encoding='utf-8') as f:
        pairs = json.load(f)['stat_status_pairs']
    info = {p['stat']['frontend_question_id']: p for p in pairs}
    if len(info) < 2000:
        sys.exit('all.json 看起來不完整，中止。')

    stats = {'pending': 0, 'no-solution': 0}
    touched, missing = [], []
    for path in sorted(glob.glob(os.path.join(a.meta, '*.yml'))):
        with open(path, encoding='utf-8', newline='') as f:
            lines = f.readlines()
        m = next((re.match(r'number:\s*(\d+)', l) for l in lines if l.startswith('number:')), None)
        if not m:
            continue
        num = int(m.group(1))
        p = info.get(num)
        if p is None:
            missing.append(num); continue
        if not (a.all or p.get('paid_only')):
            continue
        val = 'pending' if p['stat'].get('question__article__live') else 'no-solution'
        new, changes = process(lines, lambda: val)
        if not changes:
            continue
        for _, v in changes:
            stats[v] += 1
        touched.append((num, os.path.basename(path), changes))
        if a.apply:
            os.makedirs('metadata_backup', exist_ok=True)
            shutil.copy(path, os.path.join('metadata_backup', os.path.basename(path)))
            with open(path, 'w', encoding='utf-8', newline='') as f:
                f.writelines(new)

    for num, fn, ch in touched:
        print(f"{num:>5}  {fn}  " + ', '.join(f"{n}→{v}" for n, v in ch))
    print(f"\n{'已寫入' if a.apply else '預覽（未改檔）'}：{len(touched)} 題、"
          f"{sum(stats.values())} 個解法（pending {stats['pending']}、no-solution {stats['no-solution']}）")
    if missing:
        print(f"all.json 找不到題號：{missing}")
    if a.apply:
        print("原檔備份在 metadata_backup/，確認沒問題後可以刪掉。")
    else:
        print("確認後加 --apply 實際寫入。")


if __name__ == '__main__':
    main()
