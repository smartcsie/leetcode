/**
 * 題目：1099. Two Sum Less Than K
 * 連結：[1099. Two Sum Less Than K](https://leetcode.com/problems/two-sum-less-than-k/)
 * 難度：Easy
 * 時間複雜度：O(N^2)
 * 空間複雜度：O(1)
 * 分類主題：array
 * 技巧：暴力枚舉所有數對
 */
class Solution {
public:
    int twoSumLessThanK(vector<int>& nums, int k) {
        int mx = -1;                                   // 找不到符合的數對就回傳 -1
        for (int i = 0; i < nums.size(); i++) {
            for (int j = i + 1; j < nums.size(); j++) {   // j 從 i + 1 開始，每一對只看一次
                // 和必須 < k 才算合法，在合法的和裡取最大的
                if (nums[i] + nums[j] < k) mx = max(mx, nums[i] + nums[j]);
            }
        }
        return mx;
    }
};
