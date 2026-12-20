/**
 * 題目：505. The Maze II
 * 連結：[505. The Maze II](https://leetcode.com/problems/the-maze-ii/)
 * 難度：Medium
 * 時間複雜度：O(M × N × (M + N) × log(M × N))
 * 空間複雜度：O(M × N)
 * 分類主題：graph-shortest-path
 * 技巧：Dijkstra, 停點為節點, 滾動格數為邊權
 * 筆記：和 The Maze 一樣把「停下來的位置」當節點，但這題要求最短距離，所以邊權是這一次滾動走過的格數，改用 Dijkstra（優先佇列）；終點必須是停下來的位置，找不到就回傳 -1。
 */
class Solution {
public:
    int shortestDistance(vector<vector<int>>& maze, vector<int>& start, vector<int>& destination) {
        int m = maze.size(), n = maze[0].size();
        const int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};
        vector<vector<int>> dist(m, vector<int>(n, INT_MAX));
        priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>, greater<tuple<int, int, int>>> pq;
        dist[start[0]][start[1]] = 0;
        pq.push({0, start[0], start[1]});
        while (!pq.empty()) {
            auto [d0, x, y] = pq.top();
            pq.pop();
            if (d0 > dist[x][y]) continue;
            if (x == destination[0] && y == destination[1]) return d0;
            for (int d = 0; d < 4; d++) {
                int nx = x, ny = y, steps = 0;
                while (nx + dx[d] >= 0 && nx + dx[d] < m && ny + dy[d] >= 0 && ny + dy[d] < n && maze[nx + dx[d]][ny + dy[d]] == 0) {
                    nx += dx[d];
                    ny += dy[d];
                    steps++;
                }
                if (d0 + steps < dist[nx][ny]) {
                    dist[nx][ny] = d0 + steps;
                    pq.push({dist[nx][ny], nx, ny});
                }
            }
        }
        return -1;
    }
};
