/**
 * 題目：1102. Path With Maximum Minimum Value
 * 連結：[1102. Path With Maximum Minimum Value](https://leetcode.com/problems/path-with-maximum-minimum-value/)
 * 難度：Medium
 * 時間複雜度：O(M × N × log(M × N))
 * 空間複雜度：O(M × N)
 * 分類主題：graph-shortest-path
 * 技巧：最大堆 Dijkstra, 路徑分數取最小值
 * 筆記：路徑的分數是路徑上的最小值，要讓它最大；用最大堆每次取出「目前分數最高」的格子往外擴張，走到鄰格時新的分數是 min(目前分數, 鄰格的值)，第一次取出終點時的分數就是答案，因為更好的路徑一定會比它更早被取出。
 */
class Solution {
public:
    int maximumMinimumPath(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        const int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};
        vector<vector<bool>> vis(m, vector<bool>(n, false));
        priority_queue<tuple<int, int, int>> pq;             // (目前路徑最小值, x, y)，最大堆
        pq.push({grid[0][0], 0, 0});
        while (!pq.empty()) {
            auto [score, x, y] = pq.top();
            pq.pop();
            if (vis[x][y]) continue;
            vis[x][y] = true;
            if (x == m - 1 && y == n - 1) return score;
            for (int d = 0; d < 4; d++) {
                int nx = x + dx[d], ny = y + dy[d];
                if (nx < 0 || ny < 0 || nx >= m || ny >= n || vis[nx][ny]) continue;
                pq.push({min(score, grid[nx][ny]), nx, ny});
            }
        }
        return -1;
    }
};
