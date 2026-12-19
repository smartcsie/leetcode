/**
 * 題目：1708. Largest Subarray Length K
 * 連結：[1708. Largest Subarray Length K](https://leetcode.com/problems/largest-subarray-length-k/)
 * 難度：Easy
 * 時間複雜度：O(N)
 * 空間複雜度：O(K)
 * 分類主題：array-min-max
 * 技巧：只比第一個元素
 * 筆記：元素互不相同，所以兩個長度 k 的子陣列只要比第一個元素就能分出大小；只需要在前 n - k + 1 個起點中挑出最大的元素，空間 O(K) 是回傳的子陣列。
 */
class Solution {
public:
    vector<int> largestSubarray(vector<int>& nums, int k) {
        int n = nums.size();
        int best = 0;                                  // 目前最大的起點
        for (int i = 1; i <= n - k; i++) {             // 起點只能到 n - k，否則湊不滿 k 個
            if (nums[i] > nums[best]) best = i;
        }
        return vector<int>(nums.begin() + best, nums.begin() + best + k);
    }
};
