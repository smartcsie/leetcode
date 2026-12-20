/**
 * 題目：1810. Minimum Path Cost in a Hidden Grid
 * 連結：[1810. Minimum Path Cost in a Hidden Grid](https://leetcode.com/problems/minimum-path-cost-in-a-hidden-grid/)
 * 難度：Medium
 * 時間複雜度：O(M × N × log(M × N))
 * 空間複雜度：O(M × N)
 * 分類主題：graph-shortest-path
 * 技巧：DFS 探索並記錄進入每格的成本, 再跑 Dijkstra
 * 筆記：和 Hidden Grid I 一樣先用 DFS 以相對座標探索全部可達的格子，並且記下「走進這一格的成本」（move 的回傳值，起點不計入成本）；探索完後以起點為源頭跑 Dijkstra，邊權就是進入目標格的成本，找到目標格就回傳累積成本，探索不到目標回傳 -1。
 */
/**
 * // This is the GridMaster's API interface.
 * // You should not implement it, or speculate about its implementation
 * class GridMaster {
 *   public:
 *     bool canMove(char direction);
 *     int move(char direction);
 *     bool isTarget();
 * };
 */
class Solution {
public:
    int findShortestPath(GridMaster &master) {
        const char dirCh[4] = {'U', 'R', 'D', 'L'};
        const int dx[4] = {-1, 0, 1, 0}, dy[4] = {0, 1, 0, -1};
        map<pair<int, int>, int> cost;                       // 進入該格的成本，起點為 0
        bool found = false;
        pair<int, int> target = {0, 0};
        function<void(int, int)> dfs = [&](int x, int y) {
            if (master.isTarget()) {
                found = true;
                target = {x, y};
            }
            for (int d = 0; d < 4; d++) {
                int nx = x + dx[d], ny = y + dy[d];
                if (cost.count({nx, ny}) || !master.canMove(dirCh[d])) continue;
                cost[{nx, ny}] = master.move(dirCh[d]);      // move 回傳走進新格子的成本
                dfs(nx, ny);
                master.move(dirCh[(d + 2) % 4]);             // 走回來（這次的成本不用記）
            }
        };
        cost[{0, 0}] = 0;
        dfs(0, 0);
        if (!found) return -1;
        map<pair<int, int>, int> dist;
        priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>, greater<tuple<int, int, int>>> pq;
        dist[{0, 0}] = 0;
        pq.push({0, 0, 0});
        while (!pq.empty()) {
            auto [dcur, x, y] = pq.top();
            pq.pop();
            if (dcur > dist[{x, y}]) continue;
            if (make_pair(x, y) == target) return dcur;
            for (int d = 0; d < 4; d++) {
                pair<int, int> nxt = {x + dx[d], y + dy[d]};
                auto it = cost.find(nxt);
                if (it == cost.end()) continue;
                int nd = dcur + it->second;
                auto jt = dist.find(nxt);
                if (jt == dist.end() || nd < jt->second) {
                    dist[nxt] = nd;
                    pq.push({nd, nxt.first, nxt.second});
                }
            }
        }
        return -1;
    }
};
