/**
 * 題目：533. Lonely Pixel II
 * 連結：[533. Lonely Pixel II](https://leetcode.com/problems/lonely-pixel-ii/)
 * 難度：Medium
 * 時間複雜度：O(M × N)
 * 空間複雜度：O(M × N)
 * 分類主題：2d-array
 * 技巧：列樣式計數, 欄黑點計數
 * 筆記：某個黑點成立的條件是「所在列與欄的黑點數都是 target，而且該欄所有黑點所在的列內容完全相同」；等價於：這一列黑點數是 target，且完全相同的列剛好有 target 個，再數這一列中黑點數為 target 的欄。
 */
class Solution {
public:
    int findBlackPixel(vector<vector<char>>& picture, int target) {
        int m = picture.size(), n = picture[0].size();
        vector<int> rowCount(m, 0), colCount(n, 0);
        unordered_map<string, int> pattern;            // 黑點數剛好是 target 的列，每種內容出現幾次
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (picture[i][j] == 'B') {
                    rowCount[i]++;
                    colCount[j]++;
                }
            }
            if (rowCount[i] == target) pattern[string(picture[i].begin(), picture[i].end())]++;
        }
        int ans = 0;
        for (int i = 0; i < m; i++) {
            if (rowCount[i] != target) continue;
            // 完全相同的列剛好有 target 個：欄上的 target 個黑點就一定都落在這些相同的列
            if (pattern[string(picture[i].begin(), picture[i].end())] != target) continue;
            for (int j = 0; j < n; j++) {
                if (picture[i][j] == 'B' && colCount[j] == target) ans++;
            }
        }
        return ans;
    }
};
