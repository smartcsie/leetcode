/**
 * 題目：704. Binary Search
 * 連結：[704. Binary Search](https://leetcode.com/problems/binary-search/)
 * 難度：Easy
 * 時間複雜度：O(log N)
 * 空間複雜度：O(1)
 * 分類主題：binary-search
 * 技巧：upper_bound（找最後一個 <= target 的位置）
 */
class Solution {
public:
    int search(vector<int>& nums, int target) {
        // upper_bound 回傳第一個「> target」的迭代器，減 1 就是最後一個「<= target」的索引
        int right = upper_bound(nums.begin(), nums.end(), target) - nums.begin() - 1;

        // right < 0：所有元素都 > target，沒有 <= target 的元素，必須先檢查避免 nums[-1]
        // nums[right] != target：最後一個 <= target 的元素其實 < target，target 不存在
        if (right < 0 || nums[right] != target) return -1;

        return right;  // nums[right] == target
    }
};