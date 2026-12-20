/**
 * 題目：1197. Minimum Knight Moves
 * 連結：[1197. Minimum Knight Moves](https://leetcode.com/problems/minimum-knight-moves/)
 * 難度：Medium
 * 時間複雜度：O(X × Y)
 * 空間複雜度：O(X × Y)
 * 分類主題：graph-bfs
 * 技巧：利用對稱取絕對值, BFS 限制在目標附近的範圍
 * 筆記：棋盤無限大，但整個問題對 x 軸、y 軸都是對稱的，所以先把目標取絕對值，只在第一象限附近搜尋；BFS 時把範圍限制在 [-2, x+2] × [-2, y+2]（最短路徑不需要繞得更遠，留一點負的座標讓騎士可以往回跳）就足夠，BFS 第一次到達目標的層數就是最少步數。
 */
class Solution {
public:
    int minKnightMoves(int x, int y) {
        x = abs(x);
        y = abs(y);
        const int dx[8] = {1, 2, 2, 1, -1, -2, -2, -1}, dy[8] = {2, 1, -1, -2, -2, -1, 1, 2};
        const int OFF = 2;                                   // 座標偏移，讓負座標也能放進陣列
        vector<vector<bool>> vis(x + 2 * OFF + 1, vector<bool>(y + 2 * OFF + 1, false));
        queue<pair<int, int>> q;
        q.push({0, 0});
        vis[OFF][OFF] = true;
        int steps = 0;
        while (!q.empty()) {
            for (int sz = q.size(); sz > 0; sz--) {
                auto [cx, cy] = q.front();
                q.pop();
                if (cx == x && cy == y) return steps;
                for (int d = 0; d < 8; d++) {
                    int nx = cx + dx[d], ny = cy + dy[d];
                    if (nx < -OFF || ny < -OFF || nx > x + OFF || ny > y + OFF) continue;
                    if (vis[nx + OFF][ny + OFF]) continue;
                    vis[nx + OFF][ny + OFF] = true;
                    q.push({nx, ny});
                }
            }
            steps++;
        }
        return -1;
    }
};
