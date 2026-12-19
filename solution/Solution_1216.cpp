/**
 * 題目：1216. Valid Palindrome III
 * 連結：[1216. Valid Palindrome III](https://leetcode.com/problems/valid-palindrome-iii/)
 * 難度：Hard
 * 時間複雜度：O(N^2)
 * 空間複雜度：O(N^2)
 * 分類主題：dp-interval
 * 技巧：最長回文子序列
 * 筆記：最多刪除 k 個字元變成回文，等於 N 減去最長回文子序列的長度要不超過 k；最長回文子序列用區間 DP：兩端相同就是內部加 2，不同就取去掉其中一端的較大值。
 */
class Solution {
public:
    bool isValidPalindrome(string s, int k) {
        int n = s.size();
        vector<vector<int>> dp(n, vector<int>(n, 0));  // dp[i][j]：s[i..j] 的最長回文子序列長度
        for (int i = n - 1; i >= 0; i--) {
            dp[i][i] = 1;
            for (int j = i + 1; j < n; j++) {
                if (s[i] == s[j]) dp[i][j] = dp[i + 1][j - 1] + 2;   // i + 1 > j - 1 時是 0（預設值）
                else dp[i][j] = max(dp[i + 1][j], dp[i][j - 1]);
            }
        }
        return n - dp[0][n - 1] <= k;
    }
};
