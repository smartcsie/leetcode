/**
 * 題目：2061. Number of Spaces Cleaning Robot Cleaned
 * 連結：[2061. Number of Spaces Cleaning Robot Cleaned](https://leetcode.com/problems/number-of-spaces-cleaning-robot-cleaned/)
 * 難度：Medium
 * 時間複雜度：O(M × N)
 * 空間複雜度：O(M × N)
 * 分類主題：2d-array
 * 技巧：模擬, 狀態（格子加方向）去重
 * 筆記：機器人一直往前走，撞到牆或障礙就順時針轉 90 度；當「同一格、同一方向」第二次出現時，之後的路徑會完全重複，就可以停止；狀態總數最多 4 × M × N，所以一定會停。
 */
class Solution {
public:
    int numberOfCleanSpaces(vector<vector<int>>& room) {
        int m = room.size(), n = room[0].size();
        vector<vector<array<bool, 4>>> seen(m, vector<array<bool, 4>>(n));   // seen[r][c][d]：站在 (r, c) 面向 d 是否出現過
        vector<vector<bool>> cleaned(m, vector<bool>(n, false));
        const int dr[4] = {0, 1, 0, -1};               // 方向順序是順時針：右、下、左、上
        const int dc[4] = {1, 0, -1, 0};
        int r = 0, c = 0, d = 0, ans = 0;              // 一開始在左上角、面向右（題目保證起點是空格）
        while (!seen[r][c][d]) {
            seen[r][c][d] = true;
            if (!cleaned[r][c]) {                      // 第一次經過這格才算清掃
                cleaned[r][c] = true;
                ans++;
            }
            int nr = r + dr[d], nc = c + dc[d];
            if (nr >= 0 && nr < m && nc >= 0 && nc < n && room[nr][nc] == 0) {
                r = nr;                                // 前面是空格：前進一步
                c = nc;
            } else {
                d = (d + 1) % 4;                       // 撞牆或障礙：順時針轉 90 度，位置不變
            }
        }
        return ans;
    }
};
