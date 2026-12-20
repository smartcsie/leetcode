/**
 * 題目：711. Number of Distinct Islands II
 * 連結：[711. Number of Distinct Islands II](https://leetcode.com/problems/number-of-distinct-islands-ii/)
 * 難度：Hard
 * 時間複雜度：O(M × N × log(M × N))
 * 空間複雜度：O(M × N)
 * 分類主題：graph-dfs
 * 技巧：8 種旋轉翻轉變換後平移正規化, 取字典序最小者當代表
 * 筆記：這題島嶼經過旋轉或翻轉也算相同，所以對每座島的格子座標做 8 種變換（交換 x y、x 取負、y 取負的所有組合），每種變換後都平移到最小座標為 (0,0) 並排序，再從 8 個結果中選字典序最小的作為這座島的「正規形」，丟進 set 去重。
 */
class Solution {
public:
    int numDistinctIslands2(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<bool>> vis(m, vector<bool>(n, false));
        set<vector<pair<int, int>>> shapes;
        const int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] != 1 || vis[i][j]) continue;
                vector<pair<int, int>> cells;                // 用堆疊收集這座島的所有格子
                vector<pair<int, int>> st = {{i, j}};
                vis[i][j] = true;
                while (!st.empty()) {
                    auto [x, y] = st.back();
                    st.pop_back();
                    cells.push_back({x, y});
                    for (int d = 0; d < 4; d++) {
                        int nx = x + dx[d], ny = y + dy[d];
                        if (nx < 0 || ny < 0 || nx >= m || ny >= n || vis[nx][ny] || grid[nx][ny] != 1) continue;
                        vis[nx][ny] = true;
                        st.push_back({nx, ny});
                    }
                }
                vector<pair<int, int>> canon;
                for (int t = 0; t < 8; t++) {
                    int sx = (t & 1) ? -1 : 1, sy = (t & 2) ? -1 : 1;
                    bool swp = t & 4;
                    vector<pair<int, int>> shape;
                    for (auto& c : cells) {
                        int a = swp ? c.second : c.first;
                        int b = swp ? c.first : c.second;
                        shape.push_back({a * sx, b * sy});
                    }
                    int minA = INT_MAX, minB = INT_MAX;
                    for (auto& c : shape) {
                        minA = min(minA, c.first);
                        minB = min(minB, c.second);
                    }
                    for (auto& c : shape) {
                        c.first -= minA;                     // 平移到左上角對齊
                        c.second -= minB;
                    }
                    sort(shape.begin(), shape.end());
                    if (canon.empty() || shape < canon) canon = shape;
                }
                shapes.insert(canon);
            }
        }
        return shapes.size();
    }
};
