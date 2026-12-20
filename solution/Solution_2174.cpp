/**
 * 題目：2174. Remove All Ones With Row and Column Flips II
 * 連結：[2174. Remove All Ones With Row and Column Flips II](https://leetcode.com/problems/remove-all-ones-with-row-and-column-flips-ii/)
 * 難度：Medium
 * 時間複雜度：O(2^(M × N) × M × N)
 * 空間複雜度：O(2^(M × N))
 * 分類主題：backtracking-grid
 * 技巧：整個棋盤壓成 bitmask 做 BFS
 * 筆記：格子數最多 15，整個棋盤可以壓成一個 15 位元的整數當作狀態；每次操作選一個值為 1 的格子，把它所在的整列與整欄清成 0，用 BFS 找最少操作次數到全 0 狀態，每個狀態只會被拜訪一次。
 */
class Solution {
public:
    int removeOnes(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int start = 0;
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                if (grid[i][j]) start |= 1 << (i * n + j);
        vector<int> rowMask(m, 0), colMask(n, 0);      // 每一列、每一欄對應的位元
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++) {
                rowMask[i] |= 1 << (i * n + j);
                colMask[j] |= 1 << (i * n + j);
            }
        vector<int> dist(1 << (m * n), -1);
        queue<int> q;
        dist[start] = 0;
        q.push(start);
        while (!q.empty()) {
            int state = q.front();
            q.pop();
            if (state == 0) return dist[state];
            for (int p = 0; p < m * n; p++) {
                if (!(state >> p & 1)) continue;       // 只能選值為 1 的格子
                int next = state & ~rowMask[p / n] & ~colMask[p % n];
                if (dist[next] < 0) {
                    dist[next] = dist[state] + 1;
                    q.push(next);
                }
            }
        }
        return -1;
    }
};
