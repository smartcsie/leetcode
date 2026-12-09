/**
 * 題目：704. Binary Search
 * 連結：[704. Binary Search](https://leetcode.com/problems/binary-search/)
 * 難度：Easy
 * 時間複雜度：O(log N)
 * 空間複雜度：O(1)
 * 分類主題：binary-search
 * 技巧：lower_bound（找第一個 >= target 的位置）
 */
class Solution {
public:
    int search(vector<int>& nums, int target) {
        // lower_bound 回傳第一個「>= target」的迭代器（陣列已排序，內部用二分搜尋）
        // 減去 begin() 轉成索引 left
        int left = lower_bound(nums.begin(), nums.end(), target) - nums.begin();

        // 兩種找不到的情況：
        // 1. left == nums.size()：所有元素都 < target，沒有 >= target 的元素
        // 2. nums[left] != target：第一個 >= target 的元素其實 > target，target 不存在
        // 順序不能反：必須先檢查 left 是否越界，再讀 nums[left]（短路求值避免越界存取）
        if (left == nums.size() || nums[left] != target) return -1;

        return left;  // nums[left] == target，就是 target 的位置
    }
};