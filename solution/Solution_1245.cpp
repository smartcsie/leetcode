/**
 * 題目：1245. Tree Diameter
 * 連結：[1245. Tree Diameter](https://leetcode.com/problems/tree-diameter/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：graph-bfs
 * 技巧：兩次 BFS 找最遠點
 * 筆記：樹的直徑（最長路徑的邊數）可以用兩次 BFS 求得：從任意點出發找到最遠的點 A，再從 A 出發找到最遠的點 B，A 到 B 的距離就是直徑；原理是離任何點最遠的點一定是某條直徑的端點。節點數是邊數加 1。
 */
class Solution {
public:
    int treeDiameter(vector<vector<int>>& edges) {
        int n = edges.size() + 1;
        vector<vector<int>> adj(n);
        for (const vector<int>& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }
        auto bfs = [&](int src) {                            // 回傳 {最遠的節點, 距離}
            vector<int> dist(n, -1);
            queue<int> q;
            q.push(src);
            dist[src] = 0;
            int far = src;
            while (!q.empty()) {
                int u = q.front();
                q.pop();
                if (dist[u] > dist[far]) far = u;
                for (int v : adj[u]) {
                    if (dist[v] != -1) continue;
                    dist[v] = dist[u] + 1;
                    q.push(v);
                }
            }
            return make_pair(far, dist[far]);
        };
        int a = bfs(0).first;
        return bfs(a).second;
    }
};
