/**
 * 題目：2093. Minimum Cost to Reach City With Discounts
 * 連結：[2093. Minimum Cost to Reach City With Discounts](https://leetcode.com/problems/minimum-cost-to-reach-city-with-discounts/)
 * 難度：Medium
 * 時間複雜度：O((N × D + E × D) × log(N × D))
 * 空間複雜度：O(N × D)
 * 分類主題：graph-shortest-path
 * 技巧：Dijkstra 的狀態加上「已使用的折扣數」
 * 筆記：折扣最多可用 discounts 次，每次讓一條公路的過路費減半（無條件捨去）；把節點狀態擴充成 (城市, 已用折扣數)，走一條公路時可以選擇原價（折扣數不變）或半價（折扣數加 1，且不能超過上限），跑 Dijkstra，第一次從堆裡取出終點城市的任何狀態就是最小成本。
 */
class Solution {
public:
    int minimumCost(int n, vector<vector<int>>& highways, int discounts) {
        vector<vector<pair<int, int>>> adj(n);
        for (const vector<int>& h : highways) {
            adj[h[0]].push_back({h[1], h[2]});
            adj[h[1]].push_back({h[0], h[2]});
        }
        vector<vector<int>> dist(n, vector<int>(discounts + 1, INT_MAX));
        priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>, greater<tuple<int, int, int>>> pq;
        dist[0][0] = 0;
        pq.push({0, 0, 0});
        while (!pq.empty()) {
            auto [cost, u, used] = pq.top();
            pq.pop();
            if (cost > dist[u][used]) continue;
            if (u == n - 1) return cost;                     // 第一個取出的終點狀態最便宜
            for (auto [v, toll] : adj[u]) {
                if (cost + toll < dist[v][used]) {           // 原價通過
                    dist[v][used] = cost + toll;
                    pq.push({dist[v][used], v, used});
                }
                if (used < discounts && cost + toll / 2 < dist[v][used + 1]) {   // 使用一次折扣
                    dist[v][used + 1] = cost + toll / 2;
                    pq.push({dist[v][used + 1], v, used + 1});
                }
            }
        }
        return -1;
    }
};
