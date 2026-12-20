/**
 * 題目：1183. Maximum Number of Ones
 * 連結：[1183. Maximum Number of Ones](https://leetcode.com/problems/maximum-number-of-ones/)
 * 難度：Hard
 * 時間複雜度：O(L^2 log L)
 * 空間複雜度：O(L^2)
 * 分類主題：greedy-sorting-decision
 * 技巧：週期性限制, 統計每個格子類別的出現次數
 * 筆記：每個 L × L 子矩陣最多 maxOnes 個 1，等於整個矩陣可以用 L × L 的樣式重複鋪滿；樣式中的每一格 (i, j) 在整個矩陣裡會出現 ⌈(高 - i) / L⌉ × ⌈(寬 - j) / L⌉ 次，所以選出現次數最多的 maxOnes 格放 1 就是最佳。
 */
class Solution {
public:
    int maximumNumberOfOnes(int width, int height, int sideLength, int maxOnes) {
        vector<int> counts;
        for (int i = 0; i < sideLength; i++) {
            for (int j = 0; j < sideLength; j++) {
                int rows = (height - i + sideLength - 1) / sideLength;   // 列號與 i 同餘的列數
                int cols = (width - j + sideLength - 1) / sideLength;    // 欄號與 j 同餘的欄數
                counts.push_back(rows * cols);         // 樣式中 (i, j) 這格在整個矩陣出現的次數
            }
        }
        sort(counts.rbegin(), counts.rend());          // 出現次數多的優先放 1
        int ans = 0;
        for (int i = 0; i < maxOnes; i++) ans += counts[i];
        return ans;
    }
};
