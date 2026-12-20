/**
 * 題目：694. Number of Distinct Islands
 * 連結：[694. Number of Distinct Islands](https://leetcode.com/problems/number-of-distinct-islands/)
 * 難度：Medium
 * 時間複雜度：O(M × N)
 * 空間複雜度：O(M × N)
 * 分類主題：graph-dfs
 * 技巧：DFS 走訪路徑序列化成字串, 用 set 去重
 * 筆記：兩座島嶼形狀相同（只能平移）等價於「從各自左上角第一個遇到的格子出發，用相同的 DFS 順序走訪，得到相同的移動序列」；把每次往某方向走用字元記錄，並在回溯時額外記一個標記（避免不同形狀序列碰巧相同），最後把序列丟進 set 計算不同形狀的數量。
 */
class Solution {
public:
    int numDistinctIslands(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        set<string> shapes;
        const int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};
        const char ch[4] = {'d', 'u', 'r', 'l'};
        string path;
        function<void(int, int)> dfs = [&](int x, int y) {
            grid[x][y] = 0;                                  // 標記為已走過
            for (int d = 0; d < 4; d++) {
                int nx = x + dx[d], ny = y + dy[d];
                if (nx < 0 || ny < 0 || nx >= m || ny >= n || grid[nx][ny] != 1) continue;
                path += ch[d];                               // 記錄往哪個方向走
                dfs(nx, ny);
                path += 'b';                                 // 記錄回溯，才能區分不同形狀
            }
        };
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] != 1) continue;
                path.clear();
                dfs(i, j);
                shapes.insert(path);
            }
        }
        return shapes.size();
    }
};
