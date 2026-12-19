/**
 * 題目：2189. Number of Ways to Build House of Cards
 * 連結：[2189. Number of Ways to Build House of Cards](https://leetcode.com/problems/number-of-ways-to-build-house-of-cards/)
 * 難度：Medium
 * 時間複雜度：O(N^2)
 * 空間複雜度：O(N)
 * 分類主題：dp-knapsack
 * 技巧：0/1 背包, 每列張數 3k-1
 * 筆記：一列有 k 個三角形需要 3k-1 張牌（2k 張組成三角形、k-1 張水平牌），而且每往上一列三角形數必須嚴格變少，所以問題等於「用不同的 3k-1 湊出剛好 n 張」的 0/1 背包方法數。
 */
class Solution {
public:
    int houseOfCards(int n) {
        vector<int> dp(n + 1, 0);                      // dp[i]：剛好用 i 張牌的蓋法數
        dp[0] = 1;
        for (int k = 1; 3 * k - 1 <= n; k++) {         // 每種列（k 個三角形）最多只能出現一次
            int cost = 3 * k - 1;
            for (int i = n; i >= cost; i--) dp[i] += dp[i - cost];   // 由大到小，避免同一種列被重複使用
        }
        return dp[n];
    }
};
