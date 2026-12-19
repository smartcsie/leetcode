/**
 * 題目：471. Encode String with Shortest Length
 * 連結：[471. Encode String with Shortest Length](https://leetcode.com/problems/encode-string-with-shortest-length/)
 * 難度：Hard
 * 時間複雜度：O(N^3)
 * 空間複雜度：O(N^2)
 * 分類主題：dp-interval
 * 技巧：區間 DP, 最小週期判斷重複
 * 筆記：dp[i][j] 是 s[i..j] 的最短編碼；可以切成兩段分別編碼再相接，也可以在整段由某個週期重複時編成「次數[週期的最短編碼]」；用 (sub + sub).find(sub, 1) 找出最小週期，長度小於 5 的字串編碼後一定不會更短，直接保留原樣。
 */
class Solution {
public:
    string encode(string s) {
        int n = s.size();
        vector<vector<string>> dp(n, vector<string>(n));
        for (int len = 1; len <= n; len++) {
            for (int i = 0; i + len - 1 < n; i++) {
                int j = i + len - 1;
                string sub = s.substr(i, len);
                dp[i][j] = sub;                        // 先假設不編碼
                if (len < 5) continue;                 // 長度小於 5 時編碼一定不會比較短
                for (int k = i; k < j; k++) {          // 切成 [i..k] 與 [k+1..j] 兩段
                    if (dp[i][k].size() + dp[k + 1][j].size() < dp[i][j].size()) {
                        dp[i][j] = dp[i][k] + dp[k + 1][j];
                    }
                }
                size_t pos = (sub + sub).find(sub, 1); // 最小週期長度，等於 len 代表沒有重複
                if (pos < (size_t)len && len % pos == 0) {
                    string cand = to_string(len / pos) + "[" + dp[i][i + pos - 1] + "]";
                    if (cand.size() < dp[i][j].size()) dp[i][j] = cand;
                }
            }
        }
        return dp[0][n - 1];
    }
};
