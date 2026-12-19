/**
 * 題目：422. Valid Word Square
 * 連結：[422. Valid Word Square](https://leetcode.com/problems/valid-word-square/)
 * 難度：Easy
 * 時間複雜度：O(L)
 * 空間複雜度：O(1)
 * 分類主題：2d-array
 * 技巧：轉置比對, 邊界檢查
 * 筆記：第 k 列和第 k 欄要一樣，等於每個 words[i][j] 都要等於 words[j][i]；單字長度不一定相同，所以要先確認 words[j] 存在而且夠長，L 是所有字元總數。
 */
class Solution {
public:
    bool validWordSquare(vector<string>& words) {
        int n = words.size();
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < (int)words[i].size(); j++) {
                // words[i][j] 的對稱位置是 words[j][i]：第 j 個字串要存在，而且長度要夠到 i
                if (j >= n || i >= (int)words[j].size() || words[i][j] != words[j][i]) return false;
            }
        }
        return true;
    }
};
