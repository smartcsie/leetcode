/**
 * 題目：308. Range Sum Query 2D - Mutable
 * 連結：[308. Range Sum Query 2D - Mutable](https://leetcode.com/problems/range-sum-query-2d-mutable/)
 * 難度：Hard
 * 時間複雜度：update/sumRegion O(log M × log N)
 * 空間複雜度：O(M × N)
 * 分類主題：design
 * 技巧：二維樹狀陣列 (2D Fenwick Tree)
 * 筆記：用二維樹狀陣列保存區塊和，update 時算出新舊值的差再沿著兩個維度的 lowbit 向上更新，sumRegion 則用四個前綴和做容斥（右下 − 上方 − 左方 + 左上）。
 */
class NumMatrix {
    int m, n;
    vector<vector<int>> mat, bit;
    void add(int r, int c, int d) {
        for (int i = r + 1; i <= m; i += i & -i)
            for (int j = c + 1; j <= n; j += j & -j) bit[i][j] += d;
    }
    int prefix(int r, int c) {                               // 左上角 (0,0) 到 (r-1,c-1) 的和
        int s = 0;
        for (int i = r; i > 0; i -= i & -i)
            for (int j = c; j > 0; j -= j & -j) s += bit[i][j];
        return s;
    }
public:
    NumMatrix(vector<vector<int>>& matrix) {
        m = matrix.size();
        n = m ? matrix[0].size() : 0;
        mat.assign(m, vector<int>(n, 0));
        bit.assign(m + 1, vector<int>(n + 1, 0));
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++) update(i, j, matrix[i][j]);
    }

    void update(int row, int col, int val) {
        add(row, col, val - mat[row][col]);
        mat[row][col] = val;
    }

    int sumRegion(int row1, int col1, int row2, int col2) {
        return prefix(row2 + 1, col2 + 1) - prefix(row1, col2 + 1) - prefix(row2 + 1, col1) + prefix(row1, col1);
    }
};
