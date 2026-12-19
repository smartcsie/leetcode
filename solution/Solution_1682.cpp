/**
 * 題目：1682. Longest Palindromic Subsequence II
 * 連結：[1682. Longest Palindromic Subsequence II](https://leetcode.com/problems/longest-palindromic-subsequence-ii/)
 * 難度：Medium
 * 時間複雜度：O(26 × N^2)
 * 空間複雜度：O(26 × N^2)
 * 分類主題：dp-subsequences
 * 技巧：區間 DP 多記錄前一對字元
 * 筆記：f(i, j, prev) 是 s[i..j] 中最長的合法回文長度，其中最外層那一對字元不能等於 prev；兩端相同且不等於 prev 就可以配成一對、再往內並把 prev 換成這對字元，否則收縮左端或右端；最內層的那一對可以相同，因為只要求相鄰「對」之間字元不同。
 */
class Solution {
public:
    int longestPalindromeSubseq(string s) {
        int n = s.size();
        vector<int> memo((size_t)n * n * 27, -1);      // 最後一維 26 代表「還沒有前一對」
        function<int(int, int, int)> f = [&](int i, int j, int prev) -> int {
            if (i >= j) return 0;
            int& res = memo[((size_t)i * n + j) * 27 + prev];
            if (res >= 0) return res;
            res = max(f(i + 1, j, prev), f(i, j - 1, prev));          // 不用 s[i] 或不用 s[j]
            if (s[i] == s[j] && s[i] - 'a' != prev) {
                res = max(res, 2 + f(i + 1, j - 1, s[i] - 'a'));      // 配成一對，往內縮
            }
            return res;
        };
        return f(0, n - 1, 26);
    }
};
