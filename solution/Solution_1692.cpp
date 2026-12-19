/**
 * 題目：1692. Count Ways to Distribute Candies
 * 連結：[1692. Count Ways to Distribute Candies](https://leetcode.com/problems/count-ways-to-distribute-candies/)
 * 難度：Hard
 * 時間複雜度：O(N × K)
 * 空間複雜度：O(K)
 * 分類主題：dynamic-programming
 * 技巧：第二類斯特林數, 一維滾動
 * 筆記：把 n 顆不同的糖果分進 k 個不空的袋子，袋子沒有編號，就是第二類斯特林數 S(n, k) = k × S(n-1, k) + S(n-1, k-1)：新的糖果放進現有 k 個袋子之一，或自己開一個新袋子；用一維陣列由大到小更新。
 */
class Solution {
public:
    int waysToDistribute(int n, int k) {
        const long long MOD = 1000000007;
        vector<long long> dp(k + 1, 0);                // dp[j]：目前糖果數分成 j 個袋子的方法數
        dp[0] = 1;                                     // 0 顆糖果分成 0 個袋子有一種方法
        for (int i = 1; i <= n; i++) {
            for (int j = min(i, k); j >= 1; j--) {
                dp[j] = (dp[j] * j + dp[j - 1]) % MOD; // 放進現有 j 個袋子之一，或獨自開新袋子
            }
            dp[0] = 0;                                 // 有糖果時不可能分成 0 個袋子
        }
        return (int)dp[k];
    }
};
