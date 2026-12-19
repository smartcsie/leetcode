/**
 * 題目：361. Bomb Enemy
 * 連結：[361. Bomb Enemy](https://leetcode.com/problems/bomb-enemy/)
 * 難度：Medium
 * 時間複雜度：O(M × N)
 * 空間複雜度：O(N)
 * 分類主題：2d-array
 * 技巧：遇牆才重算, 列與欄的敵人數快取
 * 筆記：每一段「牆與牆之間」的敵人數只要算一次：列的敵人數在列首或左邊是牆時重算，欄的敵人數在欄首或上方是牆時重算；每格只是把兩個快取值相加，所以整體是 O(M × N)。
 */
class Solution {
public:
    int maxKilledEnemies(vector<vector<char>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int ans = 0;
        int rowHits = 0;                               // 目前這一段（兩面牆之間）的列上有幾個敵人
        vector<int> colHits(n, 0);                     // 每一欄目前這一段的欄上有幾個敵人
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (j == 0 || grid[i][j - 1] == 'W') { // 新的一段列：從這裡往右數到牆為止
                    rowHits = 0;
                    for (int k = j; k < n && grid[i][k] != 'W'; k++) rowHits += (grid[i][k] == 'E');
                }
                if (i == 0 || grid[i - 1][j] == 'W') { // 新的一段欄：從這裡往下數到牆為止
                    colHits[j] = 0;
                    for (int k = i; k < m && grid[k][j] != 'W'; k++) colHits[j] += (grid[k][j] == 'E');
                }
                if (grid[i][j] == '0') ans = max(ans, rowHits + colHits[j]);   // 炸彈只能放在空地
            }
        }
        return ans;
    }
};
