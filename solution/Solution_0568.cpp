/**
 * 題目：568. Maximum Vacation Days
 * 連結：[568. Maximum Vacation Days](https://leetcode.com/problems/maximum-vacation-days/)
 * 難度：Hard
 * 時間複雜度：O(K × N^2)
 * 空間複雜度：O(N)
 * 分類主題：dynamic-programming
 * 技巧：以週為階段, 滾動陣列
 * 筆記：dp[c] 是目前這一週待在城市 c 時累積的最多假期天數；每週一早上可以從上一週所在城市 i 飛到 j（有航班或留在原地），新的 dp[j] 取所有可行 i 的最大值再加上 days[j][這一週]；起點是第 0 週開始前的城市 0。
 */
class Solution {
public:
    int maxVacationDays(vector<vector<int>>& flights, vector<vector<int>>& days) {
        int n = flights.size(), weeks = days[0].size();
        const int NEG = INT_MIN / 2;
        vector<int> dp(n, NEG);                        // dp[c]：目前這一週在城市 c 的最多假期天數
        dp[0] = 0;                                     // 第 0 週開始前人在城市 0（週一早上可以先搭飛機）
        for (int w = 0; w < weeks; w++) {
            vector<int> next(n, NEG);
            for (int i = 0; i < n; i++) {
                if (dp[i] == NEG) continue;
                for (int j = 0; j < n; j++) {
                    if (i == j || flights[i][j]) next[j] = max(next[j], dp[i] + days[j][w]);
                }
            }
            dp = next;
        }
        return *max_element(dp.begin(), dp.end());
    }
};
