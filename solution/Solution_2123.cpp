/**
 * 題目：2123. Minimum Operations to Remove Adjacent Ones in Matrix
 * 連結：[2123. Minimum Operations to Remove Adjacent Ones in Matrix](https://leetcode.com/problems/minimum-operations-to-remove-adjacent-ones-in-matrix/)
 * 難度：Hard
 * 時間複雜度：O(E × sqrt(V))
 * 空間複雜度：O(V + E)
 * 分類主題：graph-dfs
 * 技巧：棋盤二分圖, 最小點覆蓋 = 最大匹配 (Hopcroft-Karp)
 * 筆記：把每個 1 當作節點、相鄰的 1 之間連邊，要讓任何兩個 1 都不相鄰，就是挑最少的節點（把它們翻成 0）使每條邊至少有一個端點被選，也就是最小點覆蓋；格子依 (i + j) 的奇偶可以分成兩邊，圖是二分圖，由 König 定理最小點覆蓋等於最大匹配數，這裡用 Hopcroft-Karp 演算法求最大匹配。
 */
class Solution {
public:
    int minimumOperations(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> idx(m, vector<int>(n, -1));      // 每個 1 在自己那一側的編號
        int L = 0, R = 0;
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                if (grid[i][j] == 1) idx[i][j] = ((i + j) % 2 == 0) ? L++ : R++;
        vector<vector<int>> adj(L);
        const int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] != 1 || (i + j) % 2 != 0) continue;   // 只從左側（偶數格）出發建邊
                for (int d = 0; d < 4; d++) {
                    int ni = i + dx[d], nj = j + dy[d];
                    if (ni < 0 || nj < 0 || ni >= m || nj >= n || grid[ni][nj] != 1) continue;
                    adj[idx[i][j]].push_back(idx[ni][nj]);
                }
            }
        }
        vector<int> matchL(L, -1), matchR(R, -1), level(L);
        auto bfs = [&]() {
            queue<int> q;
            for (int u = 0; u < L; u++) {
                if (matchL[u] == -1) {
                    level[u] = 0;
                    q.push(u);
                } else {
                    level[u] = -1;
                }
            }
            bool reachFree = false;
            while (!q.empty()) {
                int u = q.front();
                q.pop();
                for (int v : adj[u]) {
                    int w = matchR[v];
                    if (w == -1) reachFree = true;
                    else if (level[w] == -1) {
                        level[w] = level[u] + 1;
                        q.push(w);
                    }
                }
            }
            return reachFree;
        };
        function<bool(int)> dfs = [&](int u) -> bool {
            for (int v : adj[u]) {
                int w = matchR[v];
                if (w == -1 || (level[w] == level[u] + 1 && dfs(w))) {
                    matchL[u] = v;
                    matchR[v] = u;
                    return true;
                }
            }
            level[u] = -1;                                   // 這個點這一輪已經走不通
            return false;
        };
        int matching = 0;
        while (bfs()) {
            for (int u = 0; u < L; u++)
                if (matchL[u] == -1 && dfs(u)) matching++;
        }
        return matching;
    }
};
