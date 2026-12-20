/**
 * 題目：317. Shortest Distance from All Buildings
 * 連結：[317. Shortest Distance from All Buildings](https://leetcode.com/problems/shortest-distance-from-all-buildings/)
 * 難度：Hard
 * 時間複雜度：O(K × M × N)
 * 空間複雜度：O(M × N)
 * 分類主題：graph-bfs
 * 技巧：每棟建築各做一次 BFS, 累加距離並記錄可達建築數
 * 筆記：對每一棟建築（值 1）做一次 BFS 走遍空地（值 0），把每個空地到這棟建築的距離累加到 dist 裡，同時記錄這個空地被幾棟建築走到；最後只有「被所有建築都走到」的空地才合法，取累加距離最小的那個，找不到就回傳 -1；K 是建築數。
 */
class Solution {
public:
    int shortestDistance(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> total(m, vector<int>(n, 0));     // 到所有建築的距離總和
        vector<vector<int>> reach(m, vector<int>(n, 0));     // 能走到這格的建築數
        int buildings = 0;
        const int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] != 1) continue;
                buildings++;
                vector<vector<bool>> vis(m, vector<bool>(n, false));
                queue<pair<int, int>> q;
                q.push({i, j});
                vis[i][j] = true;
                int step = 0;
                while (!q.empty()) {
                    step++;
                    for (int sz = q.size(); sz > 0; sz--) {  // 一層一層擴散，step 就是目前這層的距離
                        auto [x, y] = q.front();
                        q.pop();
                        for (int d = 0; d < 4; d++) {
                            int nx = x + dx[d], ny = y + dy[d];
                            if (nx < 0 || ny < 0 || nx >= m || ny >= n || vis[nx][ny] || grid[nx][ny] != 0) continue;
                            vis[nx][ny] = true;
                            total[nx][ny] += step;
                            reach[nx][ny]++;
                            q.push({nx, ny});
                        }
                    }
                }
            }
        }
        int best = INT_MAX;
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                if (grid[i][j] == 0 && reach[i][j] == buildings) best = min(best, total[i][j]);
        return best == INT_MAX ? -1 : best;
    }
};
