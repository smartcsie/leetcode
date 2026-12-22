#!/usr/bin/env python3
"""比對 premium.md 與 unsolved.txt，找出誤判題目並修正 premium.md。

用法：
    python3 fix_premium.py premium.md unsolved.txt            # 只產生報告
    python3 fix_premium.py premium.md unsolved.txt --fix      # 同時輸出修正後的 premium.fixed.md

規則：以 unsolved.txt 為準。出現在 premium.md「已收錄」表格、
但不在 unsolved.txt 的題號 = 誤判，--fix 會把那些列從表格移除，
並重算「已收錄」總數、各難度已收錄數、各分類標題的題數。
「Premium 題目總數」與「未收錄」不動（請依你的定義自行確認）。
"""
import argparse
import re
import sys

ROW = re.compile(r"^\| (\d+) \| \[(.+?)\]\(.*?\| (🟢 E|🟡 M|🔴 H) \|")
SECTION = re.compile(r"^(### .+?)（(\d+)）\s*$")
SOLVED_HDR = re.compile(r"^## ✅ 已收錄（(\d+)）")
LEVEL_LINE = re.compile(r"^- (🟢 E|🟡 M|🔴 H)：已收錄 (\d+) / 共 (\d+)")
TOTAL_LINE = re.compile(r"已收錄：(\d+) 題")


def read_unsolved(path):
    ids = set()
    with open(path, encoding="utf-8") as f:
        for line in f:
            first = line.split("\t")[0].strip()
            if first.isdigit():
                ids.add(int(first))
    return ids


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("premium")
    ap.add_argument("unsolved")
    ap.add_argument("--fix", action="store_true", help="輸出修正後的 md")
    ap.add_argument("--out", default="premium.fixed.md")
    ap.add_argument("--report", default="mismatch.txt")
    a = ap.parse_args()

    unsolved = read_unsolved(a.unsolved)
    with open(a.premium, encoding="utf-8") as f:
        lines = f.read().split("\n")

    # 只看「已收錄」區塊內的列
    in_solved = False
    bad = {}  # id -> (title, level)
    for ln in lines:
        if ln.startswith("## "):
            in_solved = bool(SOLVED_HDR.match(ln))
        m = ROW.match(ln) if in_solved else None
        if m and int(m[1]) not in unsolved:
            bad[int(m[1])] = (m[2], m[3])

    premium_ids = {int(m[1]) for ln in lines if (m := ROW.match(ln))}
    missing = sorted(unsolved - premium_ids)

    out = [f"誤判（在 premium.md、不在 unsolved.txt）：{len(bad)} 題"]
    out += [f"{k}\t{v[0]}\t{v[1]}" for k, v in sorted(bad.items())]
    out.append(f"\nunsolved.txt 有、premium.md 沒有：{len(missing)} 題")
    out += [str(k) for k in missing]
    text = "\n".join(out)
    print(text)
    with open(a.report, "w", encoding="utf-8") as f:
        f.write(text + "\n")

    if not a.fix:
        return
    if not bad:
        print("沒有需要修正的題目。")
        return

    # 1) 移除誤判列，順便統計各區塊剩餘題數
    new, sec_idx, sec_count, in_solved = [], None, 0, False
    kept_by_level = {"🟢 E": 0, "🟡 M": 0, "🔴 H": 0}
    removed_by_level = {"🟢 E": 0, "🟡 M": 0, "🔴 H": 0}
    for ln in lines:
        if ln.startswith("## "):
            in_solved = bool(SOLVED_HDR.match(ln))
        if in_solved and SECTION.match(ln):
            if sec_idx is not None:
                new[sec_idx] = SECTION.sub(rf"\1（{sec_count}）", new[sec_idx])
            sec_idx, sec_count = len(new), 0
        m = ROW.match(ln) if in_solved else None
        if m:
            if int(m[1]) in bad:
                removed_by_level[m[3]] += 1
                continue
            sec_count += 1
            kept_by_level[m[3]] += 1
        elif in_solved is False and sec_idx is not None and ln.startswith("## "):
            new[sec_idx] = SECTION.sub(rf"\1（{sec_count}）", new[sec_idx])
            sec_idx = None
        new.append(ln)
    if sec_idx is not None:
        new[sec_idx] = SECTION.sub(rf"\1（{sec_count}）", new[sec_idx])

    # 2) 更新開頭統計與「## ✅ 已收錄（N）」
    total_solved = sum(kept_by_level.values())
    for i, ln in enumerate(new):
        if SOLVED_HDR.match(ln):
            new[i] = SOLVED_HDR.sub(f"## ✅ 已收錄（{total_solved}）", ln)
        elif TOTAL_LINE.search(ln):
            new[i] = TOTAL_LINE.sub(f"已收錄：{total_solved} 題", ln, count=1)
        else:
            m = LEVEL_LINE.match(ln)
            if m:
                lvl = m[1]
                new[i] = LEVEL_LINE.sub(
                    f"- {lvl}：已收錄 {kept_by_level[lvl]} / 共 {m[3]}", ln)

    with open(a.out, "w", encoding="utf-8") as f:
        f.write("\n".join(new))
    print(f"\n已輸出 {a.out}（移除 {len(bad)} 列，已收錄剩 {total_solved}）")


if __name__ == "__main__":
    sys.exit(main())
