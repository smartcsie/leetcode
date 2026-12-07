/*
 * 題目：36. Valid Sudoku
 * 難度：Medium
 * 描述：判斷一個 9 × 9 的數獨盤面是否有效：只需驗證已填入的數字，每一列、每一行、每個 3 × 3 方塊內，數字 1 到 9 都不能重複（空格以 '.' 表示）。
 * 分類主題：hash-table-uniqueness
 * 技巧：bitset 記錄是否出現過, 數字轉成 0 到 8 的索引, 3 × 3 方塊編號公式 (r / 3) × 3 + c / 3
 * 時間複雜度：O(1)（固定 81 格）
 * 空間複雜度：O(1)（27 個 bitset<9>）
 * 解法思路：
 *   1. 用三組 bitset<9> 分別記錄每一列、每一行、每個 3 × 3 方塊中，數字 1 到 9 是否已經出現
 *   2. 數字 '1' 到 '9' 減去 '1' 轉成索引 0 到 8，剛好對應 bitset<9> 的有效範圍
 *   3. 方塊編號：第 r 列、第 c 行的格子屬於第 (r / 3) × 3 + c / 3 個方塊
 *   4. 逐格掃描，空格略過；若這個數字在該列、該行或該方塊已經出現過，盤面無效，回傳 false
 *   5. 否則在三個 bitset 中標記這個數字已出現，掃描完全部格子都沒有重複則回傳 true
 */
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bitset<9> rows[9], cols[9], boxes[9];   // 每列、每行、每個方塊：數字 1~9 是否已出現（預設全為 0）
        for(int r = 0 ; r < 9; r++) {
            for(int c = 0 ; c < 9; c++) {
                if(board[r][c] == '.') continue;              // 空格不需要驗證
                const int val = board[r][c] - '1';            // '1'~'9' → 0~8
                const int b = r/ 3 * 3 + c / 3;               // 這個格子所屬的 3 × 3 方塊編號（0~8）
                // 同一列、同一行或同一方塊已經有這個數字：重複
                if(rows[r][val] || cols[c][val] || boxes[b][val]) return false;
                rows[r].set(val);                             // 標記：這一列出現過 val
                cols[c].set(val);                             // 標記：這一行出現過 val
                boxes[b].set(val);                            // 標記：這個方塊出現過 val
            }
        }
        return true;
    }
};