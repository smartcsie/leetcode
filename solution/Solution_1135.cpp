/**
 * 題目：1135. Connecting Cities With Minimum Cost
 * 連結：[1135. Connecting Cities With Minimum Cost](https://leetcode.com/problems/connecting-cities-with-minimum-cost/)
 * 難度：Medium
 * 時間複雜度：O(E × log E)
 * 空間複雜度：O(N)
 * 分類主題：union-find
 * 技巧：Kruskal 最小生成樹
 * 筆記：要把所有城市連通且總成本最小，就是求最小生成樹：把邊依成本由小到大排序，用並查集逐條加入（兩端已連通就跳過），總共成功加入 n-1 條邊就完成；邊不夠 n-1 條代表圖不連通，回傳 -1。城市編號從 1 開始。
 */
class Solution {
public:
    int minimumCost(int n, vector<vector<int>>& connections) {
        sort(connections.begin(), connections.end(), [](const vector<int>& a, const vector<int>& b) { return a[2] < b[2]; });
        vector<int> parent(n + 1);
        iota(parent.begin(), parent.end(), 0);
        function<int(int)> find = [&](int x) {
            while (parent[x] != x) {
                parent[x] = parent[parent[x]];
                x = parent[x];
            }
            return x;
        };
        int total = 0, used = 0;
        for (const vector<int>& e : connections) {
            int a = find(e[0]), b = find(e[1]);
            if (a == b) continue;
            parent[a] = b;
            total += e[2];
            if (++used == n - 1) return total;
        }
        return n == 1 ? 0 : -1;
    }
};
