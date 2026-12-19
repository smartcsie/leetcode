/**
 * 題目：2247. Maximum Cost of Trip With K Highways
 * 連結：[2247. Maximum Cost of Trip With K Highways](https://leetcode.com/problems/maximum-cost-of-trip-with-k-highways/)
 * 難度：Hard
 * 時間複雜度：O(2^N × N^2)
 * 空間複雜度：O(2^N × N)
 * 分類主題：dp-bitmask
 * 技巧：狀態壓縮, 起點任選
 * 筆記：每個城市最多去一次，所以用 mask 記錄走過哪些城市、最後停在哪個城市，dp[mask][v] 是最大過路費；mask 中 1 的個數達到 k+1 就是走了 k 條公路，取最大值，若沒有任何合法行程就回傳 -1。
 */
class Solution {
public:
    int maximumCost(int n, vector<vector<int>>& highways, int k) {
        if (k + 1 > n) return -1;                      // 城市不夠，不可能不重複走 k 條路
        vector<vector<pair<int, int>>> adj(n);
        for (const vector<int>& h : highways) {
            adj[h[0]].push_back({h[1], h[2]});
            adj[h[1]].push_back({h[0], h[2]});
        }
        vector<vector<int>> dp(1 << n, vector<int>(n, -1));   // -1 代表這個狀態不可能（過路費都是正數）
        for (int v = 0; v < n; v++) dp[1 << v][v] = 0; // 從任何一個城市出發
        int ans = -1;
        for (int mask = 1; mask < (1 << n); mask++) {
            int cities = __builtin_popcount(mask);
            for (int v = 0; v < n; v++) {
                if (dp[mask][v] < 0) continue;
                if (cities == k + 1) { ans = max(ans, dp[mask][v]); continue; }   // 剛好走了 k 條公路
                for (const auto& [u, w] : adj[v]) {
                    if (mask >> u & 1) continue;       // 每個城市最多去一次
                    int& target = dp[mask | (1 << u)][u];
                    target = max(target, dp[mask][v] + w);
                }
            }
        }
        return ans;
    }
};
