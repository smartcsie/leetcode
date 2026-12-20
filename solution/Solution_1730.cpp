/**
 * 題目：1730. Shortest Path to Get Food
 * 連結：[1730. Shortest Path to Get Food](https://leetcode.com/problems/shortest-path-to-get-food/)
 * 難度：Medium
 * 時間複雜度：O(M × N)
 * 空間複雜度：O(M × N)
 * 分類主題：graph-bfs
 * 技巧：從起點 BFS 到任意食物
 * 筆記：格子 '*' 是起點、'#' 是食物、'O' 是空地、'X' 是障礙；從起點做 BFS，一層一層擴散，第一次碰到任何一個食物格子時的層數就是最短步數，走不到就回傳 -1。
 */
class Solution {
public:
    int getFood(vector<vector<char>>& grid) {
        int m = grid.size(), n = grid[0].size();
        queue<pair<int, int>> q;
        vector<vector<bool>> vis(m, vector<bool>(n, false));
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                if (grid[i][j] == '*') {
                    q.push({i, j});
                    vis[i][j] = true;
                }
        const int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};
        int steps = 0;
        while (!q.empty()) {
            for (int sz = q.size(); sz > 0; sz--) {
                auto [x, y] = q.front();
                q.pop();
                if (grid[x][y] == '#') return steps;
                for (int d = 0; d < 4; d++) {
                    int nx = x + dx[d], ny = y + dy[d];
                    if (nx < 0 || ny < 0 || nx >= m || ny >= n || vis[nx][ny] || grid[nx][ny] == 'X') continue;
                    vis[nx][ny] = true;
                    q.push({nx, ny});
                }
            }
            steps++;
        }
        return -1;
    }
};
