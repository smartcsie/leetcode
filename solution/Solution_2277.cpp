/**
 * 題目：2277. Closest Node to Path in Tree
 * 連結：[2277. Closest Node to Path in Tree](https://leetcode.com/problems/closest-node-to-path-in-tree/)
 * 難度：Hard
 * 時間複雜度：O(Q × N)
 * 空間複雜度：O(N)
 * 分類主題：tree-dfs-path
 * 技巧：三個節點的「中心點」是三組 LCA 中最深的那個
 * 筆記：樹上 start、end、node 三個點，路徑 start 到 end 上離 node 最近的點，正好是這三個點兩兩 LCA（以 0 為根）中深度最大的那一個；先 BFS 算出每個節點的父節點與深度，每次詢問往上爬算三個 LCA 再挑最深的，N 最多 1000 所以直接往上爬就夠快。
 */
class Solution {
public:
    vector<int> closestNode(int n, vector<vector<int>>& edges, vector<vector<int>>& query) {
        vector<vector<int>> adj(n);
        for (const vector<int>& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }
        vector<int> parent(n, -1), depth(n, 0);
        queue<int> q;
        q.push(0);
        vector<bool> seen(n, false);
        seen[0] = true;
        while (!q.empty()) {                           // 以 0 為根算出每個節點的父節點與深度
            int u = q.front();
            q.pop();
            for (int v : adj[u]) {
                if (seen[v]) continue;
                seen[v] = true;
                parent[v] = u;
                depth[v] = depth[u] + 1;
                q.push(v);
            }
        }
        auto lca = [&](int a, int b) {
            while (a != b) {                           // 較深的那個往上爬
                if (depth[a] < depth[b]) swap(a, b);
                a = parent[a];
            }
            return a;
        };
        vector<int> ans;
        for (const vector<int>& qu : query) {
            int s = qu[0], e = qu[1], x = qu[2];
            int best = lca(s, e);
            for (int c : {lca(s, x), lca(e, x)}) {
                if (depth[c] > depth[best]) best = c;  // 三個 LCA 中最深的就是答案
            }
            ans.push_back(best);
        }
        return ans;
    }
};
