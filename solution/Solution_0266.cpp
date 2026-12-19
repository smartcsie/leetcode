/**
 * 題目：266. Palindrome Permutation
 * 連結：[266. Palindrome Permutation](https://leetcode.com/problems/palindrome-permutation/)
 * 難度：Easy
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：hash-table-counting
 * 技巧：bitset, flip
 * 筆記：能重排成回文的條件是「最多只有一個字元出現奇數次」；用 bitset 的 flip 記錄每個字元次數的奇偶，不用真的計數。
 */
class Solution {
public:
    bool canPermutePalindrome(string s) {
        bitset<26> odd;                                // odd[i] = 第 i 個字母目前出現次數是否為奇數
        for (char c : s) odd.flip(c - 'a');            // 每出現一次翻轉一次：偶數次回到 0，奇數次是 1
        return odd.count() <= 1;                       // 奇數次的字母最多 1 個（放回文正中間）
    }
};
