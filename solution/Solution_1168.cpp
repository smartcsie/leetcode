/**
 * 題目：1168. Optimize Water Distribution in a Village
 * 連結：[1168. Optimize Water Distribution in a Village](https://leetcode.com/problems/optimize-water-distribution-in-a-village/)
 * 難度：Hard
 * 時間複雜度：O((N + P) × log(N + P))
 * 空間複雜度：O(N + P)
 * 分類主題：union-find
 * 技巧：虛擬水源節點 + Kruskal 最小生成樹
 * 筆記：在房子自己挖井等於「連到一個虛擬的水源節點 0，邊權是挖井成本」，這樣所有房子都要供水就變成：把 n+1 個節點全部連通的最小生成樹；把挖井的邊和水管的邊混在一起排序，用 Kruskal 加入即可。
 */
class Solution {
public:
    int minCostToSupplyWater(int n, vector<int>& wells, vector<vector<int>>& pipes) {
        vector<array<int, 3>> edges;                         // {成本, 端點 a, 端點 b}
        for (int i = 0; i < n; i++) edges.push_back({wells[i], 0, i + 1});   // 虛擬水源 0 到房子 i+1
        for (const vector<int>& p : pipes) edges.push_back({p[2], p[0], p[1]});
        sort(edges.begin(), edges.end());
        vector<int> parent(n + 1);
        iota(parent.begin(), parent.end(), 0);
        function<int(int)> find = [&](int x) {
            while (parent[x] != x) {
                parent[x] = parent[parent[x]];
                x = parent[x];
            }
            return x;
        };
        int total = 0;
        for (const auto& e : edges) {
            int a = find(e[1]), b = find(e[2]);
            if (a == b) continue;
            parent[a] = b;
            total += e[0];
        }
        return total;
    }
};
