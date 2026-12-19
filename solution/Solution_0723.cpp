/**
 * 題目：723. Candy Crush
 * 連結：[723. Candy Crush](https://leetcode.com/problems/candy-crush/)
 * 難度：Medium
 * 時間複雜度：O((M × N)^2)
 * 空間複雜度：O(1)
 * 分類主題：2d-array
 * 技巧：負數標記, 重力下落, 重複到穩定
 * 筆記：每一輪先把橫向、直向連續三個以上的糖果標成負數（用 abs 判斷，避免標記互相干擾），再依欄由下往上把正數擠到底部、剩下補 0；直到某一輪沒有任何標記為止，原地完成不需要額外矩陣。
 */
class Solution {
public:
    vector<vector<int>> candyCrush(vector<vector<int>>& board) {
        int m = board.size(), n = board[0].size();
        bool changed = true;
        while (changed) {
            changed = false;
            // 標記橫向連續三個（用 abs：前面已經被標成負數的格子仍然可以參與別的連線）
            for (int i = 0; i < m; i++) {
                for (int j = 0; j + 2 < n; j++) {
                    int v = abs(board[i][j]);
                    if (v != 0 && v == abs(board[i][j + 1]) && v == abs(board[i][j + 2])) {
                        board[i][j] = board[i][j + 1] = board[i][j + 2] = -v;
                        changed = true;
                    }
                }
            }
            // 標記直向連續三個
            for (int j = 0; j < n; j++) {
                for (int i = 0; i + 2 < m; i++) {
                    int v = abs(board[i][j]);
                    if (v != 0 && v == abs(board[i + 1][j]) && v == abs(board[i + 2][j])) {
                        board[i][j] = board[i + 1][j] = board[i + 2][j] = -v;
                        changed = true;
                    }
                }
            }
            if (!changed) break;                       // 這一輪沒有任何可消除的：盤面已穩定，不再下落
            // 重力：每一欄由下往上，把還沒被消除的（正數）依序擠到最底下，剩下的位置補 0
            for (int j = 0; j < n; j++) {
                int write = m - 1;
                for (int i = m - 1; i >= 0; i--) {
                    if (board[i][j] > 0) board[write--][j] = board[i][j];
                }
                while (write >= 0) board[write--][j] = 0;
            }
        }
        return board;
    }
};
