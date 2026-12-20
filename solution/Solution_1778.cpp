/**
 * 題目：1778. Shortest Path in a Hidden Grid
 * 連結：[1778. Shortest Path in a Hidden Grid](https://leetcode.com/problems/shortest-path-in-a-hidden-grid/)
 * 難度：Medium
 * 時間複雜度：O(M × N)
 * 空間複雜度：O(M × N)
 * 分類主題：graph-dfs
 * 技巧：DFS 探索並回溯建圖, 再用 BFS 求最短路
 * 筆記：地圖是隱藏的，機器人只能問能不能走、實際走、問是不是目標，所以分兩階段：先用 DFS 以起點為 (0, 0) 的相對座標探索所有可達的格子（走過去、遞迴、再走回來，維持機器人位置與遞迴位置一致），順便記下目標座標；探索完再對收集到的格子做 BFS 求起點到目標的最短步數，找不到目標回傳 -1。
 */
/**
 * // This is the GridMaster's API interface.
 * // You should not implement it, or speculate about its implementation
 * class GridMaster {
 *   public:
 *     bool canMove(char direction);
 *     void move(char direction);
 *     bool isTarget();
 * };
 */
class Solution {
public:
    int findShortestPath(GridMaster &master) {
        const char dirCh[4] = {'U', 'R', 'D', 'L'};
        const int dx[4] = {-1, 0, 1, 0}, dy[4] = {0, 1, 0, -1};
        set<pair<int, int>> cells;                           // 已探索到的可走格子（相對座標）
        bool found = false;
        pair<int, int> target = {0, 0};
        function<void(int, int)> dfs = [&](int x, int y) {
            cells.insert({x, y});
            if (master.isTarget()) {
                found = true;
                target = {x, y};
            }
            for (int d = 0; d < 4; d++) {
                int nx = x + dx[d], ny = y + dy[d];
                if (cells.count({nx, ny}) || !master.canMove(dirCh[d])) continue;
                master.move(dirCh[d]);
                dfs(nx, ny);
                master.move(dirCh[(d + 2) % 4]);             // 走回原本的格子
            }
        };
        dfs(0, 0);
        if (!found) return -1;
        map<pair<int, int>, int> dist;
        queue<pair<int, int>> q;
        q.push({0, 0});
        dist[{0, 0}] = 0;
        while (!q.empty()) {
            auto [x, y] = q.front();
            q.pop();
            if (make_pair(x, y) == target) return dist[{x, y}];
            for (int d = 0; d < 4; d++) {
                pair<int, int> nxt = {x + dx[d], y + dy[d]};
                if (!cells.count(nxt) || dist.count(nxt)) continue;
                dist[nxt] = dist[{x, y}] + 1;
                q.push(nxt);
            }
        }
        return -1;
    }
};
