/**
 * 題目：1133. Largest Unique Number
 * 連結：[1133. Largest Unique Number](https://leetcode.com/problems/largest-unique-number/)
 * 難度：Easy
 * 時間複雜度：O(N + V)
 * 空間複雜度：O(V)
 * 分類主題：hash-table-uniqueness
 * 技巧：兩個 bitset、once ^ twice 取出恰好出現一次的數字
 */
class Solution {
public:
    int largestUniqueNumber(vector<int>& nums) {
        // 題目限制 0 <= nums[i] <= 1000，值域只有 1001 個，直接用 bitset 當計數表
        bitset<1001> once;     // once[x]  = 1：x 至少出現過 1 次
        bitset<1001> twice;    // twice[x] = 1：x 至少出現過 2 次

        for (const int& x : nums) {
            if (once[x]) twice.set(x);   // 已經出現過，這次是第 2 次（或更多）
            else once.set(x);            // 第一次看到 x
        }

        // twice 一定是 once 的子集（出現第 2 次之前必先出現第 1 次）
        // 所以 once ^ twice 剛好留下「出現過、但沒有出現第 2 次」的位元，也就是恰好出現一次的數字
        bitset<1001> uniq = once ^ twice;

        // 從大到小掃，第一個設定的位元就是最大的唯一數字
        for (int x = 1000; x >= 0; x--) {
            if (uniq[x]) return x;
        }
        return -1;                       // 沒有只出現一次的數字
    }
};
