/**
 * 題目：186. Reverse Words in a String II
 * 連結：[186. Reverse Words in a String II](https://leetcode.com/problems/reverse-words-in-a-string-ii/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：two-pointers-swap
 * 技巧：整串反轉再逐字反轉、原地雙指標交換
 */
class Solution {
public:
    void reverseWords(vector<char>& s) {
        // 步驟 1：整串反轉。"the sky" -> "yks eht"
        // 單字的順序已經顛倒了，但每個單字內部的字母也被反過來
        reverse(s.begin(), s.end());

        int n = s.size();

        // 步驟 2：逐個單字再反轉一次，把字母順序轉回來。"yks eht" -> "sky the"
        // start 是目前這個單字的起點；i 掃到空格或字串結尾（i == n）就代表單字結束
        // i 要走到 n（含），因為最後一個單字後面沒有空格，要靠 i == n 觸發反轉
        for (int i = 0, start = 0; i <= n; i++) {
            if (i == n || s[i] == ' ') {          // 先判斷 i == n，避免讀 s[n] 越界
                int left = start;                 // 單字範圍 [start, i - 1]
                int right = i - 1;
                while (left < right) swap(s[left++], s[right--]);   // 雙指標對撞交換
                start = i + 1;                    // 下一個單字從空格後一格開始
            }
        }
    }
};
