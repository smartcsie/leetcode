/**
 * 題目：490. The Maze
 * 連結：[490. The Maze](https://leetcode.com/problems/the-maze/)
 * 難度：Medium
 * 時間複雜度：O(M × N × (M + N))
 * 空間複雜度：O(M × N)
 * 分類主題：graph-bfs
 * 技巧：把「停下來的位置」當作節點做 BFS
 * 筆記：球一旦滾動就會一直滾到撞牆才停，所以圖上的節點是「球可能停下來的位置」，邊是往某個方向滾到底；從起點 BFS，每個位置往四個方向各滾到底，得到的新停點若沒訪問過就加入佇列，只有「停在終點」才算到達（滾過終點不算）。
 */
class Solution {
public:
    bool hasPath(vector<vector<int>>& maze, vector<int>& start, vector<int>& destination) {
        int m = maze.size(), n = maze[0].size();
        const int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};
        vector<vector<bool>> vis(m, vector<bool>(n, false));
        queue<pair<int, int>> q;
        q.push({start[0], start[1]});
        vis[start[0]][start[1]] = true;
        while (!q.empty()) {
            auto [x, y] = q.front();
            q.pop();
            if (x == destination[0] && y == destination[1]) return true;
            for (int d = 0; d < 4; d++) {
                int nx = x, ny = y;
                while (nx + dx[d] >= 0 && nx + dx[d] < m && ny + dy[d] >= 0 && ny + dy[d] < n && maze[nx + dx[d]][ny + dy[d]] == 0) {
                    nx += dx[d];                             // 一路滾到下一格是牆或邊界為止
                    ny += dy[d];
                }
                if (!vis[nx][ny]) {
                    vis[nx][ny] = true;
                    q.push({nx, ny});
                }
            }
        }
        return false;
    }
};
