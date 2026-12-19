/**
 * 題目：1066. Campus Bikes II
 * 連結：[1066. Campus Bikes II](https://leetcode.com/problems/campus-bikes-ii/)
 * 難度：Medium
 * 時間複雜度：O(2^M × M)
 * 空間複雜度：O(2^M)
 * 分類主題：dp-bitmask
 * 技巧：狀態壓縮, 依序指派工人
 * 筆記：用 mask 表示哪些腳踏車已經被用掉，已經指派的工人數等於 mask 中 1 的個數，所以只需要一維 dp[mask] 就能依序決定下一個工人要騎哪一台；答案是所有恰好用掉 N 台的 mask 中最小的總距離。
 */
class Solution {
public:
    int assignBikes(vector<vector<int>>& workers, vector<vector<int>>& bikes) {
        int n = workers.size(), m = bikes.size();
        vector<int> dp(1 << m, INT_MAX);               // dp[mask]：前 popcount(mask) 個工人用掉 mask 這些腳踏車的最小距離
        dp[0] = 0;
        int ans = INT_MAX;
        for (int mask = 0; mask < (1 << m); mask++) {
            if (dp[mask] == INT_MAX) continue;
            int w = __builtin_popcount(mask);          // 下一個要指派的工人編號
            if (w == n) {
                ans = min(ans, dp[mask]);
                continue;
            }
            for (int b = 0; b < m; b++) {
                if (mask >> b & 1) continue;           // 這台已經被用掉
                int dist = abs(workers[w][0] - bikes[b][0]) + abs(workers[w][1] - bikes[b][1]);
                int next = mask | (1 << b);
                dp[next] = min(dp[next], dp[mask] + dist);
            }
        }
        return ans;
    }
};
