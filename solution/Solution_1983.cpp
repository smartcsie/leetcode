/**
 * 題目：1983. Widest Pair of Indices With Equal Range Sum
 * 連結：[1983. Widest Pair of Indices With Equal Range Sum](https://leetcode.com/problems/widest-pair-of-indices-with-equal-range-sum/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：hash-table-counting
 * 技巧：兩陣列的差的前綴和, 相同前綴值之間的區間總和為 0
 * 筆記：區間 [i, j] 內兩個陣列總和相等，等價於兩陣列「逐項相減」後這段區間的和為 0；令 diff 為逐項相減的前綴和，只要兩個位置的前綴和相同，它們之間的區間總和就是 0，用雜湊表記錄每個前綴和第一次出現的位置，之後遇到相同值就計算距離（答案定義為 j - i + 1）並取最大。
 */
class Solution {
public:
    int widestPairOfIndices(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> first;                       // 前綴差值 -> 第一次出現時已處理的元素個數
        first[0] = 0;
        int diff = 0, best = 0;
        for (int i = 0; i < (int)nums1.size(); i++) {
            diff += nums1[i] - nums2[i];
            auto it = first.find(diff);
            if (it == first.end()) first[diff] = i + 1;
            else best = max(best, i + 1 - it->second);       // 這一段的元素個數就是寬度
        }
        return best;
    }
};
