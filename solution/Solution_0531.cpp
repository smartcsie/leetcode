/**
 * 題目：531. Lonely Pixel I
 * 連結：[531. Lonely Pixel I](https://leetcode.com/problems/lonely-pixel-i/)
 * 難度：Medium
 * 時間複雜度：O(M * N)
 * 空間複雜度：O(M + N)
 * 分類主題：2d-array
 * 技巧：行列計數、孤單像素 = 所在行與所在列都只有一個 B
 */
class Solution {
public:
    int findLonelyPixel(vector<vector<char>>& picture) {
        int m = picture.size();
        int n = picture[0].size();

        // rows[i]：第 i 列有幾個 'B'；cols[j]：第 j 行有幾個 'B'
        vector<int> rows(m, 0);
        vector<int> cols(n, 0);

        // 第一輪：統計每一列、每一行的 'B' 數量
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (picture[i][j] == 'B') {
                    rows[i]++;
                    cols[j]++;
                }
            }
        }

        // 第二輪：孤單的 'B' 要同時滿足「同一列只有它一個」與「同一行只有它一個」
        int lonely = 0;
        for (int i = 0; i < m; i++) {
            if (rows[i] != 1) continue;               // 這一列不是剛好一個 B，整列都不可能有孤單像素
            for (int j = 0; j < n; j++) {
                if (cols[j] != 1) continue;           // 這一行不是剛好一個 B，跳過
                if (picture[i][j] == 'B') lonely++;   // 列、行都只有一個，而且這格就是 B -> 孤單像素
            }
        }
        return lonely;
    }
};
