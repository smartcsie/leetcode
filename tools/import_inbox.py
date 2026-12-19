#!/usr/bin/env python3
"""
import_inbox.py — 批次匯入「AI 註解版」解答，不用開 solution-generator.html 一題一題貼。

inbox 檔案裡可以放很多題：把每一題的 ```cpp 區塊（含 /** 題目：... */ 標頭）依序貼進去就好，
區塊外面的文字（例如說明、分隔線、題號標題）會被忽略。

標頭欄位（跟 solution-generator.html 貼上解析用的是同一套規則）：
    題目：N. Title
    連結：[N. Title](https://leetcode.com/problems/xxx/)
    難度：Easy / Medium / Hard
    時間複雜度：O(...)
    空間複雜度：O(...)
    分類主題：<KNOWN_TOPICS 裡的 slug>
    技巧：短關鍵字，逗號分隔（選填）      → metadata 的 tricks
    筆記：一句整句說明（選填）            → metadata 的 note，顯示在程式碼下方
註：每個欄位的內容不能含 * 字元（會被截斷），要乘號請用 ×。

用法（在 repo 根目錄、跟 metadata/ 同一層執行）：
    python3 tools/import_inbox.py inbox.txt
    python3 tools/import_inbox.py inbox.txt --dry-run          # 只檢查，不寫入
    python3 tools/import_inbox.py inbox.txt --add-variant      # 題號已存在時，改成新增為另一個解法
    python3 tools/import_inbox.py inbox.txt --familiarity 再練習   # 預設「生疏」；給 "" 代表不標記

行為：
  - 題號已經存在（metadata/NNNN.yml）：預設跳過，不會動到你的熟悉度/練習紀錄；
    加 --add-variant 才會新增為 Solution_NNNN_1.cpp 這種額外解法。
  - 同一個 inbox 裡同題號出現兩次：第二個起自動當作額外解法。
  - 寫檔直接呼叫 save_server.py 的 save_metadata_and_code，格式跟表單存出來的一模一樣。
  - 有錯誤的區塊會列出原因並略過，其他正常的照樣匯入；有任何錯誤時結束碼是 1。
  - 可以重複執行同一個 inbox（已存在的題號會被跳過），不會產生重複資料。
匯入完成後執行 ./publish.sh "訊息" 即可更新網站（premium 頁也會一起更新）。
"""
import argparse
import contextlib
import difflib
import io
import os
import re
import sys

METADATA_DIR = 'metadata'
SOLUTION_DIR = 'solution'

BLOCK_RE = re.compile(r'```(?:cpp|c\+\+)[ \t]*\n([\s\S]*?)```', re.IGNORECASE)
LINK_RE = re.compile(r'\[\s*(\d+)\s*\.\s*([^\]]+?)\s*\]\(\s*(https?://[^\s)]+)\s*\)')
DIFFICULTY_MAP = {'easy': '🟢 Easy', 'medium': '🟡 Medium', 'hard': '🔴 Hard'}


# ---------------------------------------------------------------- 跟 HTML 一致的小工具

def extract_header_field(text, label):
    """跟 solution-generator.html 的 extractHeaderField 同一個規則。"""
    m = re.search(r'\*\s*' + re.escape(label) + r'[:：]\s*([^*]+)', text)
    return m.group(1).strip() if m else ''


def simplify_complexity(text):
    """只保留開頭的 O(...)，用括號深度找結尾（跟 HTML 的 simplifyComplexity 一致）。"""
    if not text:
        return ''
    idx = text.find('O(')
    if idx == -1:
        return text.strip()
    i, depth = idx + 2, 1
    while i < len(text) and depth > 0:
        if text[i] == '(':
            depth += 1
        elif text[i] == ')':
            depth -= 1
        i += 1
    return text[idx:i].strip()


def labelize(slug):
    return ' '.join(w if re.match(r'\d', w) else w[:1].upper() + w[1:] for w in slug.split('-'))


def slugify(title):
    return re.sub(r'^-+|-+$', '', re.sub(r'[^a-z0-9]+', '-', title.lower()))


def load_known_topics(html_path):
    with open(html_path, 'r', encoding='utf-8') as f:
        html = f.read()
    m = re.search(r'const\s+KNOWN_TOPICS\s*=\s*\[(.*?)\]\s*;', html, re.DOTALL)
    if not m:
        sys.exit(f'❌ 在 {html_path} 裡找不到 KNOWN_TOPICS，無法驗證分類主題')
    return re.findall(r'"([^"]+)"', m.group(1))


def load_save_function():
    """沿用 save_server.py 的合併寫入邏輯（import 時它會印啟用碼警告，這裡靜音）。"""
    here = os.path.dirname(os.path.abspath(__file__))
    for p in (here, os.path.join(os.getcwd(), 'tools'), os.getcwd()):
        if os.path.exists(os.path.join(p, 'save_server.py')):
            sys.path.insert(0, p)
            break
    else:
        sys.exit('❌ 找不到 save_server.py（請確認它跟 import_inbox.py 放在同一層，例如 tools/）')
    with contextlib.redirect_stdout(io.StringIO()):
        import save_server
    return save_server.save_metadata_and_code


# ---------------------------------------------------------------- 解析

def parse_block(code, known_topics):
    """回傳 (info dict 或 None, errors, warnings)。info 缺必填欄位時 errors 不為空。"""
    errors, warnings = [], []

    title_raw = extract_header_field(code, '題目')
    link_raw = extract_header_field(code, '連結')
    if not title_raw and not link_raw:
        return None, ['找不到「題目」/「連結」標頭，略過（不是解答區塊？）'], warnings

    number, title, url = '', '', ''
    m = LINK_RE.search(link_raw) or LINK_RE.search(title_raw)
    if m:
        number, title, url = m.group(1), m.group(2).strip(), m.group(3).strip()
    else:
        m2 = re.match(r'(\d+)\.\s*(.+)', title_raw)
        if m2:
            number = m2.group(1)
            title = re.split(r'\s*[（(]', m2.group(2))[0].strip()
    if not number or not title:
        errors.append('解析不出題號/標題（題目：N. Title 或 連結：[N. Title](url)）')
    if not url and title:
        url = f'https://leetcode.com/problems/{slugify(title)}/'

    d = extract_header_field(code, '難度')
    difficulty = ''
    for key, val in DIFFICULTY_MAP.items():
        if re.search(key, d, re.IGNORECASE):
            difficulty = val
    if not difficulty:
        errors.append(f'難度看不懂：{d!r}（要 Easy / Medium / Hard）')

    time_c = simplify_complexity(extract_header_field(code, '時間複雜度'))
    space_c = simplify_complexity(extract_header_field(code, '空間複雜度'))
    if not time_c:
        errors.append('缺「時間複雜度」')
    if not space_c:
        errors.append('缺「空間複雜度」')

    topic = extract_header_field(code, '分類主題').strip()
    if not topic:
        errors.append('缺「分類主題」')
    elif topic not in known_topics:
        close = difflib.get_close_matches(topic, known_topics, n=3)
        hint = f'，你是不是要：{", ".join(close)}' if close else ''
        errors.append(f'分類主題 {topic!r} 不在 KNOWN_TOPICS 裡{hint}')

    tricks = [t.strip() for t in re.split(r'[,，、]', extract_header_field(code, '技巧')) if t.strip()]
    note = re.sub(r'\s+', ' ', extract_header_field(code, '筆記')).strip()

    # 標頭欄位內容含 * 會被截斷：抓出來提醒
    for line in code.split('/**', 1)[-1].split('*/', 1)[0].split('\n'):
        mm = re.match(r'\s*\*\s*(\S+?)[:：](.*)$', line)
        if mm and '*' in mm.group(2):
            warnings.append(f'標頭「{mm.group(1)}」內容含 * 字元，會被截斷（乘號請改用 ×）')

    if 'class ' not in code and 'struct ' not in code:
        warnings.append('區塊內找不到 class / struct，確認是完整的解答程式碼')

    info = {
        'number': int(number) if number.isdigit() else None,
        'title': title, 'url': url, 'difficulty': difficulty,
        'time': time_c, 'space': space_c, 'topic': topic,
        'tricks': tricks, 'note': note, 'code': code.strip() + '\n',
    }
    return info, errors, warnings


def existing_files(number):
    """該題既有 metadata 裡的解法檔名（讀不到就當作空）。"""
    import yaml
    path = os.path.join(METADATA_DIR, f'{number:04d}.yml')
    if not os.path.exists(path):
        return None
    try:
        with open(path, 'r', encoding='utf-8') as f:
            data = yaml.safe_load(f) or {}
        return [s.get('file') for s in (data.get('solutions') or []) if s.get('file')]
    except Exception:
        return []


def pick_filename(number, taken, as_variant):
    base = f'Solution_{number:04d}.cpp'
    if not as_variant and base not in taken and not os.path.exists(os.path.join(SOLUTION_DIR, base)):
        return base
    k = 1
    while True:
        name = f'Solution_{number:04d}_{k}.cpp'
        if name not in taken and not os.path.exists(os.path.join(SOLUTION_DIR, name)):
            return name
        k += 1


# ---------------------------------------------------------------- 主程式

def main():
    ap = argparse.ArgumentParser(description='批次匯入 AI 註解版解答')
    ap.add_argument('inbox', help='含多個 ```cpp 區塊的文字檔')
    ap.add_argument('--dry-run', action='store_true', help='只檢查不寫入')
    ap.add_argument('--add-variant', action='store_true', help='題號已存在時新增為額外解法（預設跳過）')
    ap.add_argument('--familiarity', default='生疏', help='新匯入解法的熟悉度，預設「生疏」；給空字串代表不標記')
    ap.add_argument('--html', default='solution-generator.html', help='用來讀 KNOWN_TOPICS 的 HTML 路徑')
    args = ap.parse_args()

    with open(args.inbox, 'r', encoding='utf-8') as f:
        text = f.read().replace('\r\n', '\n')

    known = load_known_topics(args.html)
    save = None if args.dry_run else load_save_function()

    blocks = BLOCK_RE.findall(text)
    if not blocks:
        sys.exit('❌ 在檔案裡找不到任何 ```cpp 區塊')

    imported, skipped, failed = [], [], []
    seen_this_run = {}

    for idx, code in enumerate(blocks, 1):
        info, errors, warnings = parse_block(code, known)
        label = f'#{idx}'
        if info and info['number']:
            label = f'#{idx} ({info["number"]} {info["title"]})'
        if errors:
            failed.append(label)
            print(f'✗ {label}')
            for e in errors:
                print(f'    - {e}')
            continue
        for w in warnings:
            print(f'⚠ {label}: {w}')

        number = info['number']
        files = existing_files(number)          # None = 這題還沒有 metadata
        again_in_run = seen_this_run.get(number, 0) > 0
        if files is not None and not again_in_run and not args.add_variant:
            skipped.append(label)
            print(f'… {label} 已存在（metadata/{number:04d}.yml），跳過；要新增為額外解法請加 --add-variant')
            continue

        as_variant = files is not None or again_in_run
        fname = pick_filename(number, set(files or []), as_variant)

        sol = {
            'file': fname,
            'difficulty': info['difficulty'],
            'tags': [labelize(info['topic'])],
            'topics': [info['topic']],
            'time': info['time'],
            'space': info['space'],
        }
        if args.familiarity:
            sol['familiarity'] = args.familiarity
        if info['note']:
            sol['note'] = info['note']
        if info['tricks']:
            sol['tricks'] = info['tricks']
        sol['code'] = info['code']

        if args.dry_run:
            print(f'✓ {label} → metadata/{number:04d}.yml + solution/{fname}  [{info["topic"]}]（dry-run，未寫入）')
        else:
            saved, errs = save(METADATA_DIR, SOLUTION_DIR, number, info['title'], info['url'], [sol])
            if errs and not saved:
                failed.append(label)
                print(f'✗ {label} 寫入失敗：{"; ".join(errs)}')
                continue
            print(f'✓ {label} → {", ".join(saved)}  [{info["topic"]}]')
        seen_this_run[number] = seen_this_run.get(number, 0) + 1
        imported.append(label)

    print()
    print(f'共 {len(blocks)} 個區塊：匯入 {len(imported)}、跳過 {len(skipped)}、失敗 {len(failed)}'
          + ('（dry-run）' if args.dry_run else ''))
    if imported and not args.dry_run:
        print('下一步：./publish.sh "Add premium solutions"')
    sys.exit(1 if failed else 0)


if __name__ == '__main__':
    main()
