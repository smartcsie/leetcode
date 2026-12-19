/**
 * 題目：562. Longest Line of Consecutive One in Matrix
 * 連結：[562. Longest Line of Consecutive One in Matrix](https://leetcode.com/problems/longest-line-of-consecutive-one-in-matrix/)
 * 難度：Medium
 * 時間複雜度：O(M × N)
 * 空間複雜度：O(M × N)
 * 分類主題：dp-grid-path
 * 技巧：四個方向各一個 DP, 由左上往右下掃描
 * 筆記：每一格記錄四個方向（橫、直、對角線、反對角線）以這格結尾的連續 1 的長度，遇到 1 就從左、上、左上、右上的對應方向加 1，遇到 0 全部歸零，答案取全部格子的最大值。
 */
class Solution {
public:
    int longestLine(vector<vector<int>>& mat) {
        int m = mat.size(), n = mat[0].size();
        // dp[i][j] 的四個值：0 = 橫向, 1 = 直向, 2 = 對角線（左上到右下）, 3 = 反對角線（右上到左下）
        vector<vector<array<int, 4>>> dp(m, vector<array<int, 4>>(n));   // 預設全部是 0
        int ans = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (mat[i][j] == 0) continue;
                dp[i][j] = {1, 1, 1, 1};
                if (j > 0) dp[i][j][0] += dp[i][j - 1][0];
                if (i > 0) dp[i][j][1] += dp[i - 1][j][1];
                if (i > 0 && j > 0) dp[i][j][2] += dp[i - 1][j - 1][2];
                if (i > 0 && j + 1 < n) dp[i][j][3] += dp[i - 1][j + 1][3];
                for (int d = 0; d < 4; d++) ans = max(ans, dp[i][j][d]);
            }
        }
        return ans;
    }
};
