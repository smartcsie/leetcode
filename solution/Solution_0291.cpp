/**
 * 題目：291. Word Pattern II
 * 連結：[291. Word Pattern II](https://leetcode.com/problems/word-pattern-ii/)
 * 難度：Medium
 * 時間複雜度：O(C(N, P))
 * 空間複雜度：O(N)
 * 分類主題：backtracking-constraint
 * 技巧：雙向對應（字母對字串、字串對字母）, 已綁定就直接比對
 * 筆記：依序處理 pattern 的每個字母：若已經綁定某個字串，就檢查 s 目前位置是否剛好以那個字串開頭；若還沒綁定，就嘗試 s 目前位置起的每一種長度，但這個字串不能已被別的字母用掉（保證是一對一），遞迴失敗要把綁定拆掉再試下一種。
 */
class Solution {
public:
    bool wordPatternMatch(string pattern, string s) {
        unordered_map<char, string> bound;             // 字母 -> 對應的字串
        unordered_set<string> used;                    // 已經被某個字母用掉的字串
        function<bool(int, int)> dfs = [&](int i, int j) -> bool {
            if (i == (int)pattern.size() || j == (int)s.size()) {
                return i == (int)pattern.size() && j == (int)s.size();   // 兩邊要同時用完
            }
            char c = pattern[i];
            if (bound.count(c)) {
                string w = bound[c];                   // 複製一份，避免遞迴時 map 變動讓參考失效
                if (s.compare(j, w.size(), w) != 0) return false;
                return dfs(i + 1, j + w.size());
            }
            for (int e = j + 1; e <= (int)s.size(); e++) {   // 嘗試把 s[j..e-1] 綁給 c
                string w = s.substr(j, e - j);
                if (used.count(w)) continue;           // 這個字串已經屬於別的字母
                bound[c] = w;
                used.insert(w);
                if (dfs(i + 1, e)) return true;
                bound.erase(c);                        // 失敗，拆掉綁定換下一種長度
                used.erase(w);
            }
            return false;
        };
        return dfs(0, 0);
    }
};
