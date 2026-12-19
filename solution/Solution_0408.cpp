/**
 * 題目：408. Valid Word Abbreviation
 * 連結：[408. Valid Word Abbreviation](https://leetcode.com/problems/valid-word-abbreviation/)
 * 難度：Easy
 * 時間複雜度：O(N + M)
 * 空間複雜度：O(1)
 * 分類主題：two-pointers-other
 * 技巧：雙指標, 數字解析
 * 筆記：兩個指標分別走 word 和 abbr，遇到數字就讓 word 的指標跳過那麼多格；前導零（包含單獨的 0）不合法，且先檢查 num 是否超過剩餘長度，避免 i + num 溢位。
 */
class Solution {
public:
    bool validWordAbbreviation(string word, string abbr) {
        int n = word.size(), m = abbr.size();
        int i = 0, j = 0;                              // i 走 word，j 走 abbr
        while (i < n && j < m) {
            if (isdigit(abbr[j])) {
                if (abbr[j] == '0') return false;      // 前導零不合法（單獨的 "0" 也不合法）
                long long num = 0;
                while (j < m && isdigit(abbr[j])) {    // 讀完整個數字
                    num = num * 10 + (abbr[j] - '0');
                    j++;
                }
                if (num > n - i) return false;         // 要跳的格數超過 word 剩下的長度
                i += (int)num;                         // word 跳過 num 個字元
            } else {
                if (word[i] != abbr[j]) return false;  // 一般字元必須完全相同
                i++;
                j++;
            }
        }
        return i == n && j == m;                       // 兩邊都剛好走完才算對應成功
    }
};
