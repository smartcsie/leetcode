/**
 * 題目：2128. Remove All Ones With Row and Column Flips
 * 連結：[2128. Remove All Ones With Row and Column Flips](https://leetcode.com/problems/remove-all-ones-with-row-and-column-flips/)
 * 難度：Medium
 * 時間複雜度：O(M × N)
 * 空間複雜度：O(1)
 * 分類主題：bit-manipulation-xor
 * 技巧：翻轉等於 XOR, 每一列必須等於第一列或其補數
 * 筆記：翻轉一整列或一整欄就是對該列（欄）的每個格子 XOR 1，而且翻轉的順序不影響結果；若最後全部變成 0，代表 grid[i][j] = rowFlip[i] XOR colFlip[j]，所以任兩列的差異（逐格 XOR）在每一欄都相同——也就是每一列要嘛和第一列完全相同，要嘛和第一列完全相反；只要檢查這個條件即可。
 */
class Solution {
public:
    bool removeOnes(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        for (int i = 1; i < m; i++) {
            int flip = grid[i][0] ^ grid[0][0];              // 這一列相對於第一列是否整列相反
            for (int j = 1; j < n; j++)
                if ((grid[i][j] ^ grid[0][j]) != flip) return false;
        }
        return true;
    }
};
