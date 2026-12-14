/**
 * 題目：1099. Two Sum Less Than K
 * 連結：[1099. Two Sum Less Than K](https://leetcode.com/problems/two-sum-less-than-k/)
 * 難度：Easy
 * 時間複雜度：O(N log N)
 * 空間複雜度：O(1)
 * 分類主題：two-pointers-opposite
 * 技巧：排序、對撞雙指標
 */
class Solution {
public:
    int twoSumLessThanK(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());                // 排序後和才有單調性，才能用對撞指標
        int left = 0, right = nums.size() - 1;
        int mx = -1;
        while (left < right) {
            int sum = nums[left] + nums[right];
            if (sum < k) {
                mx = max(mx, sum);                     // 合法，記錄
                left++;                                // 想要更大的和，把小的那端往右移
            } else {
                right--;                               // 和太大，把大的那端往左移
            }
        }
        return mx;
    }
};