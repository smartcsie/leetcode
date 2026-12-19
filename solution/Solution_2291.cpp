/**
 * 題目：2291. Maximum Profit From Trading Stocks
 * 連結：[2291. Maximum Profit From Trading Stocks](https://leetcode.com/problems/maximum-profit-from-trading-stocks/)
 * 難度：Medium
 * 時間複雜度：O(N × budget)
 * 空間複雜度：O(budget)
 * 分類主題：dp-knapsack
 * 技巧：0/1 背包, 只選有賺的股票
 * 筆記：每支股票最多買一次，成本是 present[i]、價值是 future[i] - present[i]；利潤不是正的就不用考慮，其餘做標準 0/1 背包，dp[b] 表示花費不超過 b 的最大利潤。
 */
class Solution {
public:
    int maximumProfit(vector<int>& present, vector<int>& future, int budget) {
        vector<int> dp(budget + 1, 0);                 // dp[b]：預算 b 以內能賺的最大利潤
        for (size_t i = 0; i < present.size(); i++) {
            int cost = present[i], profit = future[i] - present[i];
            if (profit <= 0) continue;                 // 賠錢或持平就不買
            for (int b = budget; b >= cost; b--) {     // 由大到小，每支股票只能選一次
                dp[b] = max(dp[b], dp[b - cost] + profit);
            }
        }
        return dp[budget];
    }
};
