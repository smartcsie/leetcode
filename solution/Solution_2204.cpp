/**
 * 題目：2204. Distance to a Cycle in Undirected Graph
 * 連結：[2204. Distance to a Cycle in Undirected Graph](https://leetcode.com/problems/distance-to-a-cycle-in-undirected-graph/)
 * 難度：Hard
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：graph-bfs
 * 技巧：拓撲式剝葉找出環, 再從環做多源 BFS
 * 筆記：圖是連通且只有一個環；反覆移除度數為 1 的葉子節點（像拓撲排序），最後剩下沒被移除的節點就是環上的節點；再把環上所有節點當作起點（距離 0）做多源 BFS，每個節點第一次被碰到的層數就是到環的最短距離。
 */
class Solution {
public:
    vector<int> distanceToCycle(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        vector<int> deg(n, 0);
        for (const vector<int>& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
            deg[e[0]]++;
            deg[e[1]]++;
        }
        vector<bool> removed(n, false);
        queue<int> q;
        for (int i = 0; i < n; i++)
            if (deg[i] == 1) q.push(i);
        while (!q.empty()) {                                 // 一層一層剝掉葉子
            int u = q.front();
            q.pop();
            removed[u] = true;
            for (int v : adj[u]) {
                if (removed[v]) continue;
                if (--deg[v] == 1) q.push(v);
            }
        }
        vector<int> ans(n, -1);
        queue<int> bq;
        for (int i = 0; i < n; i++) {
            if (!removed[i]) {                               // 沒被剝掉的就是環上的點
                ans[i] = 0;
                bq.push(i);
            }
        }
        while (!bq.empty()) {
            int u = bq.front();
            bq.pop();
            for (int v : adj[u]) {
                if (ans[v] != -1) continue;
                ans[v] = ans[u] + 1;
                bq.push(v);
            }
        }
        return ans;
    }
};
