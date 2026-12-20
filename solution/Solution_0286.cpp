/**
 * 題目：286. Walls and Gates
 * 連結：[286. Walls and Gates](https://leetcode.com/problems/walls-and-gates/)
 * 難度：Medium
 * 時間複雜度：O(M × N)
 * 空間複雜度：O(M × N)
 * 分類主題：graph-bfs
 * 技巧：多源 BFS, 從所有門同時出發
 * 筆記：與其對每個空房間找最近的門，不如把所有門（值為 0）同時放進佇列做多源 BFS，每個空房間第一次被擴散到時的層數就是它到最近門的距離；INF 的房間就是還沒被填過的，用它當作「未訪問」標記，所以不需要額外的 visited 陣列。
 */
class Solution {
public:
    void wallsAndGates(vector<vector<int>>& rooms) {
        const int INF = 2147483647;
        int m = rooms.size();
        if (m == 0) return;
        int n = rooms[0].size();
        queue<pair<int, int>> q;
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                if (rooms[i][j] == 0) q.push({i, j});        // 所有門一起當作起點
        const int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};
        while (!q.empty()) {
            auto [x, y] = q.front();
            q.pop();
            for (int d = 0; d < 4; d++) {
                int nx = x + dx[d], ny = y + dy[d];
                if (nx < 0 || ny < 0 || nx >= m || ny >= n || rooms[nx][ny] != INF) continue;   // 牆、門或已填過
                rooms[nx][ny] = rooms[x][y] + 1;
                q.push({nx, ny});
            }
        }
    }
};
