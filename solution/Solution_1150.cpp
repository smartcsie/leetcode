/**
 * 題目：1150. Check If a Number Is Majority Element in a Sorted Array
 * 連結：[1150. Check If a Number Is Majority Element in a Sorted Array](https://leetcode.com/problems/check-if-a-number-is-majority-element-in-a-sorted-array/)
 * 難度：Easy
 * 時間複雜度：O(log N)
 * 空間複雜度：O(1)
 * 分類主題：binary-search-build-in
 * 技巧：lower_bound 找第一個位置，再看往後 n / 2 格是否仍是 target
 */
class Solution {
public:
    bool isMajorityElement(vector<int>& nums, int target) {
        const int n = nums.size();

        // 第一個 >= target 的位置 i；陣列已排序，所以所有 target 都連續排在 i 開始的一段
        const int i = lower_bound(nums.begin(), nums.end(), target) - nums.begin();

        // 多數元素的定義：出現次數 > n / 2，也就是至少 n / 2 + 1 次
        // 若 target 從 i 開始連續出現至少 n / 2 + 1 次，那 nums[i + n / 2] 也一定是 target
        // 反過來，因為已排序：nums[i + n / 2] == target 就代表 i 到 i + n / 2 之間全是 target
        //   （共 n / 2 + 1 個），所以出現次數 > n / 2
        // 先檢查 i + n / 2 < n 避免越界；&& 短路求值，越界時不會去讀 nums[i + n / 2]
        // target 不存在時：nums[i] > target（或 i == n），往後的元素只會更大，一定不等於 target
        return i + n / 2 < n && nums[i + n / 2] == target;
    }
};
