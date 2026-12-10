/**
 * 題目：34. Find First and Last Position of Element in Sorted Array
 * 連結：[34. Find First and Last Position of Element in Sorted Array](https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/)
 * 難度：Medium
 * 時間複雜度：O(log N)
 * 空間複雜度：O(1)
 * 分類主題：binary-search
 * 技巧：equal_range（一次取得 lower_bound 與 upper_bound）
 */

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        auto [left, right] = equal_range(nums.begin(), nums.end(), target);
        if(right - left == 0) return {-1, -1};
        return {static_cast<int>(left - nums.begin()), static_cast<int>(right - nums.begin() - 1)};
    }
};