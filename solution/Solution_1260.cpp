/**
 * 題目：1260. Shift 2D Grid
 * 連結：[1260. Shift 2D Grid](https://leetcode.com/problems/shift-2d-grid/)
 * 難度：Easy
 * 時間複雜度：O(m × n)
 * 空間複雜度：O(1)
 * 分類主題：array-rotation
 * 技巧：二維轉一維, 三次反轉, 就地修改
 * 筆記：把 m×n 的二維陣列看成長度 n=m×c 的一維陣列，向右平移 k 格等於先整體反轉、再分別反轉前 k 個和後 n−k 個，全程用索引換算 i/c、i%c 就地交換，不需要額外陣列，空間 O(1)。
 */
class Solution {
public:
    vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) {
        int r = grid.size();                 // 列數
        int c = grid[0].size();              // 行數
        int n = r * c;                       // 攤平成一維後的總長度
        k %= n;                              // 平移 n 次會回到原樣，只需要處理餘數
        // 反轉攤平後 [l, h] 這段：用 i / c、i % c 換回二維座標，直接在 grid 上交換
        auto reverseRange = [&](int l, int h) {
            while(l < h) {
                swap(grid[l / c][l % c], grid[h / c][h % c]);   // 交換頭尾兩個位置的值
                l++;                                            // 左端往右縮
                h--;                                            // 右端往左縮
            }
        };
        reverseRange(0, n - 1);              // 第一次：整體反轉，原本最後 k 個會跑到最前面（但順序是反的）
        reverseRange(0, k - 1);              // 第二次：把前 k 個再反轉回正確順序（k = 0 時區間為空，什麼都不做）
        reverseRange(k, n - 1);              // 第三次：把剩下 n − k 個再反轉回正確順序
        return grid;                         // 已就地修改完成，直接回傳
    }
};