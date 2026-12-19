/**
 * 題目：1259. Handshakes That Don't Cross
 * 連結：[1259. Handshakes That Don't Cross](https://leetcode.com/problems/handshakes-that-dont-cross/)
 * 難度：Hard
 * 時間複雜度：O(N^2)
 * 空間複雜度：O(N)
 * 分類主題：dynamic-programming
 * 技巧：卡特蘭數, 固定第一個人的握手對象
 * 筆記：固定第 1 個人和第 2j+2 個人握手，圓圈會被切成內側 2j 個人與外側剩下的人兩個互不干擾的子問題，所以 dp[i] = Σ dp[j] × dp[i-1-j]（i 是握手對數），這就是卡特蘭數的遞迴式。
 */
class Solution {
public:
    int numberOfWays(int numPeople) {
        const long long MOD = 1000000007;
        int pairs = numPeople / 2;
        vector<long long> dp(pairs + 1, 0);            // dp[i]：i 對握手的不交叉方法數
        dp[0] = 1;
        for (int i = 1; i <= pairs; i++) {
            for (int j = 0; j < i; j++) {              // 第一個人把圈子切成 j 對（內側）與 i-1-j 對（外側）
                dp[i] = (dp[i] + dp[j] * dp[i - 1 - j]) % MOD;
            }
        }
        return (int)dp[pairs];
    }
};
