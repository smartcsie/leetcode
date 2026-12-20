/**
 * 題目：2083. Substrings That Begin and End With the Same Letter
 * 連結：[2083. Substrings That Begin and End With the Same Letter](https://leetcode.com/problems/substrings-that-begin-and-end-with-the-same-letter/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：string-substring
 * 技巧：依字母計次, 每個字母貢獻 c(c+1)/2
 * 筆記：某個字母出現了 c 次，從這些位置裡任選兩個當頭尾（可以選同一個位置，代表長度為 1 的子字串）都是合法子字串，共 c(c-1)/2 + c = c(c+1)/2 個；也可以掃描時把「這個字母之前出現過的次數 + 1」加進答案，兩種做法結果相同。
 */
class Solution {
public:
    long long numberOfSubstrings(string s) {
        long long cnt[26] = {};
        long long total = 0;
        for (char ch : s) {
            cnt[ch - 'a']++;
            total += cnt[ch - 'a'];                          // 以這個位置結尾、開頭字母相同的子字串數（含自己）
        }
        return total;
    }
};
