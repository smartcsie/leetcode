/**
 * 題目：348. Design Tic-Tac-Toe
 * 連結：[348. Design Tic-Tac-Toe](https://leetcode.com/problems/design-tic-tac-toe/)
 * 難度：Medium
 * 時間複雜度：O(1)
 * 空間複雜度：O(N)
 * 分類主題：design
 * 技巧：每行/每列/兩條對角線維護計數, 玩家 1 加 1、玩家 2 減 1
 * 筆記：不需要保存整個棋盤，只要為每一行、每一列、主對角線與反對角線各維護一個計數器，玩家 1 下棋加 1、玩家 2 下棋減 1，某個計數器的絕對值達到 n 就表示該玩家連成一線獲勝。
 */
class TicTacToe {
    int n;
    vector<int> row, col;
    int diag = 0, anti = 0;
public:
    TicTacToe(int n) : n(n), row(n, 0), col(n, 0) {}

    int move(int r, int c, int player) {
        int d = player == 1 ? 1 : -1;
        row[r] += d;
        col[c] += d;
        if (r == c) diag += d;
        if (r + c == n - 1) anti += d;
        if (abs(row[r]) == n || abs(col[c]) == n || abs(diag) == n || abs(anti) == n) return player;
        return 0;
    }
};
