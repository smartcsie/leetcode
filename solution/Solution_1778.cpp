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
    inline static bool seen[1001][1001];           // DFS 是否走過
    inline static int dist[1001][1001];            // BFS 距離，-1 表示未到達
    static constexpr array<char, 4> dirCh = {'U', 'R', 'D', 'L'};
    static constexpr array<int, 4> dx = {-1, 0, 1, 0};
    static constexpr array<int, 4> dy = {0, 1, 0, -1};
    static constexpr int OFF = 500;

    int tx, ty;
    bool found;

    void dfs(GridMaster& master, int x, int y) {
        seen[x][y] = true;
        if (master.isTarget()) {
            found = true;
            tx = x, ty = y;
        }
        for (int d = 0; d < 4; ++d) {
            int nx = x + dx[d];
            int ny = y + dy[d];
            if (seen[nx][ny] || !master.canMove(dirCh[d])) continue;
            master.move(dirCh[d]);
            dfs(master, nx, ny);
            master.move(dirCh[(d + 2) % 4]);           // 走回原本的格子
        }
    }
public:
    int findShortestPath(GridMaster &master) {
        memset(seen, 0, sizeof seen);                  // 每個測資都要重置
        memset(dist, -1, sizeof dist);
        found = false;

        dfs(master, OFF, OFF);
        if (!found) return -1;

        vector<pair<int, int>> q;                      // 用 vector 當佇列，head 指向隊首
        q.reserve(250000);
        q.push_back({OFF, OFF});
        dist[OFF][OFF] = 0;
        for (size_t head = 0; head < q.size(); ++head) {
            auto [x, y] = q[head];
            if (x == tx && y == ty) return dist[x][y];
            for (int d = 0; d < 4; ++d) {
                int nx = x + dx[d], ny = y + dy[d];
                if (!seen[nx][ny] || dist[nx][ny] != -1) continue;   // 只走 DFS 探索過的可走格
                dist[nx][ny] = dist[x][y] + 1;
                q.push_back({nx, ny});
            }
        }
        return -1;
    }
};