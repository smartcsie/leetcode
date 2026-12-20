/**
 * 題目：1059. All Paths from Source Lead to Destination
 * 連結：[1059. All Paths from Source Lead to Destination](https://leetcode.com/problems/all-paths-from-source-lead-to-destination/)
 * 難度：Medium
 * 時間複雜度：O(N + E)
 * 空間複雜度：O(N + E)
 * 分類主題：graph-dfs
 * 技巧：三色 DFS 偵測環, 終點必須是唯一的出度為 0 節點
 * 筆記：要保證從 source 出發的「所有」路徑都剛好結束在 destination，必須同時滿足：路徑上不能出現環（否則可以無限繞）、所有沒有出邊的節點都必須是 destination；DFS 時用 0 未訪問、1 訪問中、2 已確認安全三種狀態，走到訪問中的節點就代表有環，走到沒有出邊的節點就檢查它是不是 destination，已確認安全的節點不必重算。
 */
class Solution {
public:
    bool leadsToDestination(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adj(n);
        for (const vector<int>& e : edges) adj[e[0]].push_back(e[1]);
        vector<int> state(n, 0);
        function<bool(int)> dfs = [&](int u) -> bool {
            if (adj[u].empty()) return u == destination;     // 沒有出邊的節點只能是終點
            if (state[u] == 1) return false;                 // 走回目前路徑上的節點，有環
            if (state[u] == 2) return true;                  // 這個節點出發的所有路徑都已驗證
            state[u] = 1;
            for (int v : adj[u])
                if (!dfs(v)) return false;
            state[u] = 2;
            return true;
        };
        return dfs(source);
    }
};
