/*
 * 題目：2275. Largest Combination With Bitwise AND Greater Than Zero
 * 難度：Medium
 * 描述：給定正整數陣列 candidates，從中選出若干個數字（組合），使這些數字的位元 AND 結果大於 0，回傳最大的組合大小。
 * 分類主題：bit-manipulation-and
 * 技巧：逐位元統計 1 的個數, AND 大於 0 ⇔ 至少有一個位元在所有選中的數字中都是 1
 * 時間複雜度：O(24 × n)，可視為 O(n)
 * 空間複雜度：O(1)
 * 解法思路：
 *   1. 一組數字的 AND 大於 0，代表至少有一個位元，在這組的每一個數字中都是 1
 *   2. 反過來看：固定第 i 個位元，把所有該位元為 1 的數字全選進來，它們的 AND 在這個位元上必為 1，結果大於 0
 *   3. 所以每個位元各自統計「有多少個數字在這個位元是 1」，答案就是所有位元中的最大值
 *   4. candidates[i] 最大約 10^7，小於 2^24，只需檢查 0 到 23 位元
 */
class Solution {
public:
    int largestCombination(vector<int>& candidates) {
        int mx = 0;
        for(int i = 0; i < 24; i++) {   // 逐一檢查第 i 個位元
            int count = 0;
            for(int x : candidates) {
                count += (x >> i) & 1; // 第 i 位元是 1 就算一個
            }
            mx = max(mx, count); // 取所有位元中，1 最多的那個
        }
        return mx;
    }
};