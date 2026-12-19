/**
 * 題目：1230. Toss Strange Coins
 * 連結：[1230. Toss Strange Coins](https://leetcode.com/problems/toss-strange-coins/)
 * 難度：Medium
 * 時間複雜度：O(N × target)
 * 空間複雜度：O(target)
 * 分類主題：dp-probability
 * 技巧：一維滾動 DP, 由大到小更新
 * 筆記：dp[j] 是目前丟過的硬幣中恰好 j 個正面的機率，每多丟一枚正面機率 p 的硬幣：dp[j] = dp[j] × (1-p) + dp[j-1] × p；j 由大往小更新，才不會用到已經被覆蓋的 dp[j-1]。
 */
class Solution {
public:
    double probabilityOfHeads(vector<double>& prob, int target) {
        vector<double> dp(target + 1, 0.0);
        dp[0] = 1.0;                                   // 一枚都還沒丟，0 個正面的機率是 1
        for (double p : prob) {
            for (int j = target; j >= 0; j--) {
                dp[j] = dp[j] * (1 - p) + (j > 0 ? dp[j - 1] * p : 0.0);
            }
        }
        return dp[target];
    }
};
