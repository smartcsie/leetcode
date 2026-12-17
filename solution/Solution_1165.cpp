/**
 * 題目：1165. Single-Row Keyboard
 * 連結：[1165. Single-Row Keyboard](https://leetcode.com/problems/single-row-keyboard/)
 * 難度：Easy
 * 時間複雜度：O(26 + W) = O(W)（W = word 長度；keyboard 固定 26 個字母）
 * 空間複雜度：O(1)
 * 分類主題：hash-table-mapping
 * 技巧：用 26 格陣列當 hash（字母 → 鍵盤位置），手指移動距離 = 相鄰兩個位置的差的絕對值
 */
class Solution {
public:
    int calculateTime(string keyboard, string word) {
        int ans = 0;                                    // 總移動距離（也就是總時間）
        int prevIndex = 0;                              // 手指目前的位置，題目規定一開始在 index 0
        vector<int> letterToIndex(26);                  // 字母 → 在鍵盤上的位置（keyboard 保證 26 個字母各出現一次）

        // 先預處理：記下每個字母在鍵盤上的位置，之後查詢 O(1)，不用每次在 keyboard 裡搜尋
        for (int i = 0; i < keyboard.length(); ++i)
            letterToIndex[keyboard[i] - 'a'] = i;       // 'a'~'z' 用 c - 'a' 轉成 0~25

        for (const char c : word) {
            const int currIndex = letterToIndex[c - 'a'];   // 這個字母在哪個位置
            ans += abs(currIndex - prevIndex);              // 手指從上一個位置移過來的距離（一格 1 單位時間）
            prevIndex = currIndex;                          // 手指停在這個字母上，供下一個字母計算
        }
        return ans;
    }
};

/**
 * 驗證：
 * keyboard = "pqrstuvwxyzabcdefghijklmno", word = "leetcode"
 * 位置：l=22 e=15 t=4 c=13 o=25 d=14
 * 手指：0 → l(22) → e(15) → e(15) → t(4) → c(13) → o(25) → d(14) → e(15)
 * 距離：22 + 7 + 0 + 11 + 9 + 12 + 11 + 1 = 73
 *
 * 小改進：
 * - 參數改成 const string& keyboard, const string& word 可以避免複製字串（LeetCode 簽名可以直接改）。
 * - i 改成 size_t 或用 range-for，可避開 int 與 size_t 比較的警告：
 *       for (int i = 0; i < (int)keyboard.size(); ++i) ...
 */
