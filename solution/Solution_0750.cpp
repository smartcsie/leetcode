/**
 * 題目：750. Number Of Corner Rectangles
 * 連結：[750. Number Of Corner Rectangles](https://leetcode.com/problems/number-of-corner-rectangles/)
 * 難度：Medium
 * 時間複雜度：O(R^2 × C / 64)
 * 空間複雜度：O(R × C / 64)
 * 分類主題：2d-array
 * 技巧：bitset, 列兩兩配對
 * 筆記：任選兩列，兩列都是 1 的欄有 c 個，就能選出 C(c, 2) 個角矩形；用 bitset 的 AND 加 count 一次算出 c，不用逐欄比對（bitset 長度依題目限制 200）。
 */
class Solution {
public:
    int countCornerRectangles(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<bitset<200>> rows(m);                   // 每一列壓成一個 bitset（題目限制欄數 <= 200）
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                if (grid[i][j]) rows[i].set(j);
        int ans = 0;
        for (int i = 0; i < m; i++) {
            for (int k = i + 1; k < m; k++) {
                int c = (rows[i] & rows[k]).count();   // 兩列同時是 1 的欄數
                ans += c * (c - 1) / 2;                // 任選其中兩欄，就是一個角矩形
            }
        }
        return ans;
    }
};
