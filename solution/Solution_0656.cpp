/**
 * 題目：656. Coin Path
 * 連結：[656. Coin Path](https://leetcode.com/problems/coin-path/)
 * 難度：Hard
 * 時間複雜度：O(N × maxJump)
 * 空間複雜度：O(N)
 * 分類主題：dynamic-programming
 * 技巧：由後往前 DP, 由前往後挑最小索引還原路徑
 * 筆記：dp[i] 是從位置 i 走到 N 的最小花費（含 i 本身的金幣）；還原路徑時從起點開始，每一步在所有能讓花費剛好吻合的下一個位置中挑編號最小的，就能得到字典序最小的路徑，因為所有路徑長度不同但都以 N 結尾，不會有前綴問題。
 */
class Solution {
public:
    vector<int> cheapestJump(vector<int>& coins, int maxJump) {
        int n = coins.size();
        const int INF = INT_MAX / 2;
        vector<int> dp(n, INF);
        if (coins[n - 1] != -1) dp[n - 1] = coins[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            if (coins[i] == -1) continue;              // 這格不能站
            int best = INF;
            for (int j = i + 1; j <= min(n - 1, i + maxJump); j++) best = min(best, dp[j]);
            if (best < INF) dp[i] = best + coins[i];
        }
        if (dp[0] >= INF) return {};                   // 無法到達終點
        vector<int> path = {1};                        // 題目的位置從 1 開始編號
        int i = 0;
        while (i < n - 1) {
            int need = dp[i] - coins[i];               // 下一步的 dp 必須剛好等於這個值
            for (int j = i + 1; j <= min(n - 1, i + maxJump); j++) {
                if (dp[j] == need) {                   // 由小到大找，第一個符合的就是字典序最小
                    path.push_back(j + 1);
                    i = j;
                    break;
                }
            }
        }
        return path;
    }
};
