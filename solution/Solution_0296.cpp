/**
 * 題目：296. Best Meeting Point
 * 連結：[296. Best Meeting Point](https://leetcode.com/problems/best-meeting-point/)
 * 難度：Hard
 * 時間複雜度：O(M × N)
 * 空間複雜度：O(M × N)
 * 分類主題：math
 * 技巧：曼哈頓距離可拆成行與列各自獨立, 取中位數
 * 筆記：曼哈頓距離 = 列的距離 + 行的距離，兩個方向互相獨立，所以可以分開求最佳會合點；一維情況下，使所有點到某個位置的距離總和最小的位置就是中位數；因此把所有人的列座標、行座標分別收集起來（掃描時列座標天然排序，行座標用逐欄掃描收集），取各自的中位數，再加總每個人到中位數的距離。
 */
class Solution {
public:
    int minTotalDistance(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<int> rows, cols;
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                if (grid[i][j] == 1) rows.push_back(i);      // 由上到下掃，列座標已排序
        for (int j = 0; j < n; j++)
            for (int i = 0; i < m; i++)
                if (grid[i][j] == 1) cols.push_back(j);      // 由左到右掃，行座標已排序
        auto cost = [](const vector<int>& v) {
            int mid = v[v.size() / 2], sum = 0;              // 中位數
            for (int x : v) sum += abs(x - mid);
            return sum;
        };
        return cost(rows) + cost(cols);
    }
};
