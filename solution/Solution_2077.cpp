/**
 * 題目：2077. Paths in Maze That Lead to Same Room
 * 連結：[2077. Paths in Maze That Lead to Same Room](https://leetcode.com/problems/paths-in-maze-that-lead-to-same-room/)
 * 難度：Medium
 * 時間複雜度：O(E × N / 64)
 * 空間複雜度：O(N × N / 64)
 * 分類主題：graph-dfs
 * 技巧：計算三角形個數, 鄰接 bitset 求共同鄰居
 * 筆記：長度為 3 的環（兩個不同的房間序列視為不同當且僅當集合不同）就是圖上的三角形；對每條邊 (u, v)（u < v），共同鄰居就是兩個鄰接 bitset 的交集，只計算編號大於 v 的鄰居，這樣每個三角形恰好以 u < v < w 的方式被算一次。
 */
class Solution {
public:
    int numberOfPaths(int n, vector<vector<int>>& corridors) {
        vector<bitset<1001>> adj(n + 1);
        for (const vector<int>& c : corridors) {
            adj[c[0]][c[1]] = 1;
            adj[c[1]][c[0]] = 1;
        }
        int count = 0;
        for (const vector<int>& c : corridors) {
            int u = min(c[0], c[1]), v = max(c[0], c[1]);
            bitset<1001> common = adj[u] & adj[v];           // 同時連到 u 和 v 的房間
            common >>= (v + 1);                              // 只留下編號大於 v 的，避免重複計算
            count += common.count();
        }
        return count;
    }
};
