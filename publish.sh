#!/usr/bin/env bash
set -euo pipefail

COMMIT_MSG="${1:-}"

if [ -z "$COMMIT_MSG" ]; then
  echo "❌ 請提供 commit 訊息，例如："
  echo "   ./publish.sh \"Add solution for problem 421\""
  exit 1
fi

step() { echo -e "\n\033[1;36m▶ $1\033[0m"; }
ok()   { echo -e "\033[1;32m✓ $1\033[0m"; }
fail() { echo -e "\033[1;31m✗ $1\033[0m"; exit 1; }

if [ ! -f "tools/generate_site.py" ]; then
  fail "找不到 generate_site.py，請在 repo 根目錄執行這個腳本"
fi

if [ -z "${VIRTUAL_ENV:-}" ]; then
  echo "⚠️  偵測到虛擬環境未啟動，嘗試自動啟動 ../venv ..."
  if [ -f "../venv/bin/activate" ]; then
    source ../venv/bin/activate
    ok "已啟動虛擬環境"
  else
    fail "找不到虛擬環境，請自行 source venv/bin/activate 後再試一次"
  fi
fi

step "重新產生網站 (generate_site.py)"
python3 tools/generate_site.py metadata solution docs
ok "網站頁面已更新"

# Premium 題目頁（docs/premium.md）：兩個檔案都在才產生，缺一個就跳過，不影響後面的步驟
if [ -f "tools/generate_premium_page.py" ] && [ -f "tools/premium_list.txt" ]; then
  step "重新產生 Premium 題目頁 (generate_premium_page.py)"
  python3 tools/generate_premium_page.py tools/premium_list.txt metadata docs
  ok "Premium 題目頁已更新"
else
  echo "（找不到 tools/generate_premium_page.py 或 tools/premium_list.txt，跳過 Premium 題目頁）"
fi

# LeetCode 提交紀錄（增量更新）：需要 leetcode_session.txt 或環境變數 LEETCODE_SESSION；失敗不影響發佈
if [ -f "tools/fetch_leetcode_submissions.py" ] && { [ -n "${LEETCODE_SESSION:-}" ] || [ -f "leetcode_session.txt" ] || [ -f "tools/leetcode_session.txt" ]; }; then
  step "更新 LeetCode 提交紀錄 (fetch_leetcode_submissions.py)"
  python3 tools/fetch_leetcode_submissions.py && ok "提交紀錄已更新" || echo "（提交紀錄更新失敗，沿用上次的資料）"
fi

# 錯誤分析頁（docs/error_stats.md）與今日題單頁（docs/today.md）：腳本存在才產生，失敗不影響發佈
if [ -f "tools/generate_error_stats.py" ]; then
  step "重新產生錯誤分析頁 (generate_error_stats.py)"
  python3 tools/generate_error_stats.py metadata docs && ok "錯誤分析頁已更新" || echo "（錯誤分析頁產生失敗，已略過）"
fi
if [ -f "tools/daily_queue.py" ]; then
  step "重新產生今日題單頁 (daily_queue.py)"
  python3 tools/daily_queue.py --company google --review 8 --new 5 --target 0.75 --deadline 2027-06-27 --md docs/today.md --archive docs/daily --freeze > /dev/null && ok "今日題單頁已更新" || echo "（今日題單頁產生失敗，已略過）"
fi

step "Git add + commit"
git add .
if git diff --cached --quiet; then
  echo "（沒有偵測到變更，跳過 commit）"
else
  git commit -m "$COMMIT_MSG"
  ok "已 commit：$COMMIT_MSG"
fi

step "Push 到 origin/main"
if git push origin main; then
  ok "已推送到 GitHub"
else
  fail "push 失敗，請檢查是否需要先 git pull，或 token 是否過期"
fi

step "部署到 GitHub Pages (mkdocs gh-deploy)"
if mkdocs gh-deploy --force; then
  ok "部署完成！"
else
  fail "部署失敗，請檢查上方錯誤訊息（常見原因：token 過期）"
fi

echo -e "\n\033[1;32m🎉 全部完成！網站：https://smartcsie.github.io/leetcode/\033[0m"
