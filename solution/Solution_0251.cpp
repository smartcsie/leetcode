/**
 * 題目：251. Flatten 2D Vector
 * 連結：[251. Flatten 2D Vector](https://leetcode.com/problems/flatten-2d-vector/)
 * 難度：Medium
 * 時間複雜度：O(1) 攤銷
 * 空間複雜度：O(1)
 * 分類主題：design
 * 技巧：雙指標 (列, 行), 每次先跳過空列
 * 筆記：保存目前所在的列與行的指標，每次 next 或 hasNext 前先把指標往前推到下一個真正有元素的位置（跳過空列），這樣 hasNext 只要判斷列指標是否已經走完。
 */
class Vector2D {
    vector<vector<int>> v;
    int i = 0, j = 0;
    void advance() {
        while (i < (int)v.size() && j == (int)v[i].size()) {  // 目前列走完了，換下一列（含空列）
            i++;
            j = 0;
        }
    }
public:
    Vector2D(vector<vector<int>>& vec) : v(vec) {}

    int next() {
        advance();
        return v[i][j++];
    }

    bool hasNext() {
        advance();
        return i < (int)v.size();
    }
};
