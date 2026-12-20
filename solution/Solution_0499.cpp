/**
 * 題目：499. The Maze III
 * 連結：[499. The Maze III](https://leetcode.com/problems/the-maze-iii/)
 * 難度：Hard
 * 時間複雜度：O(M × N × (M + N) × log(M × N))
 * 空間複雜度：O(M × N)
 * 分類主題：graph-shortest-path
 * 技巧：Dijkstra, 比較 (距離, 路徑字串)
 * 筆記：和 The Maze II 一樣把停點當節點、滾動格數當邊權跑 Dijkstra，但球滾過洞口時會掉進去而停在洞口，所以滾動過程遇到洞口就要停；要求距離最短且路徑字典序最小，所以每個節點記錄 (距離, 路徑) 這個 pair，用字串比較決定誰更好（距離相同的兩條路徑不可能互為前綴，所以字典序可以安全地逐段比較）。
 */
class Solution {
public:
    string findShortestWay(vector<vector<int>>& maze, vector<int>& ball, vector<int>& hole) {
        int m = maze.size(), n = maze[0].size();
        const int dx[4] = {1, 0, 0, -1}, dy[4] = {0, -1, 1, 0};
        const char ch[4] = {'d', 'l', 'r', 'u'};
        vector<vector<pair<int, string>>> best(m, vector<pair<int, string>>(n, {INT_MAX, ""}));
        typedef tuple<int, string, int, int> State;
        priority_queue<State, vector<State>, greater<State>> pq;
        best[ball[0]][ball[1]] = {0, ""};
        pq.push({0, "", ball[0], ball[1]});
        while (!pq.empty()) {
            auto [dist, path, x, y] = pq.top();
            pq.pop();
            if (make_pair(dist, path) != best[x][y]) continue;   // 過期的狀態
            if (x == hole[0] && y == hole[1]) return path;       // 第一次取出洞口就是最佳答案
            for (int d = 0; d < 4; d++) {
                int nx = x, ny = y, steps = 0;
                while (nx + dx[d] >= 0 && nx + dx[d] < m && ny + dy[d] >= 0 && ny + dy[d] < n && maze[nx + dx[d]][ny + dy[d]] == 0) {
                    nx += dx[d];
                    ny += dy[d];
                    steps++;
                    if (nx == hole[0] && ny == hole[1]) break;   // 掉進洞裡，不會再往前滾
                }
                if (steps == 0) continue;                        // 這個方向被擋住，沒有移動
                pair<int, string> cand = {dist + steps, path + ch[d]};
                if (cand < best[nx][ny]) {
                    best[nx][ny] = cand;
                    pq.push({cand.first, cand.second, nx, ny});
                }
            }
        }
        return "impossible";
    }
};
