/**
 * 題目：161. One Edit Distance
 * 連結：[161. One Edit Distance](https://leetcode.com/problems/one-edit-distance/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：string
 * 技巧：找第一個不同的位置, 依長度關係檢查剩餘部分
 * 筆記：兩個字串剛好差一次編輯（插入、刪除、取代各一個字元）；長度差超過 1 一定不行；讓 s 是較短的那個，找到第一個不同的位置 i：若長度相同，代表要取代，後面剩下的部分必須完全相同；若長度差 1，代表要在 s 的這個位置插入一個字元，所以 s 從 i 開始要等於 t 從 i + 1 開始；完全沒有不同位置時，只有長度剛好差 1 才算（兩字串完全相同不算）。
 */
class Solution {
public:
    bool isOneEditDistance(string s, string t) {
        if (s.size() > t.size()) swap(s, t);                 // 讓 s 是較短的
        int m = s.size(), n = t.size();
        if (n - m > 1) return false;
        for (int i = 0; i < m; i++) {
            if (s[i] != t[i]) {
                if (m == n) return s.compare(i + 1, string::npos, t, i + 1, string::npos) == 0;   // 取代
                return s.compare(i, string::npos, t, i + 1, string::npos) == 0;                    // 在 s 插入一個字元
            }
        }
        return n - m == 1;                                   // s 是 t 的前綴，只差最後一個字元
    }
};
