/**
 * 題目：280. Wiggle Sort
 * 連結：[280. Wiggle Sort](https://leetcode.com/problems/wiggle-sort/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：array
 * 技巧：貪心、一次掃描、違反就與前一個交換
 */
class Solution {
public:
    void wiggleSort(vector<int>& nums) {
        // 目標：nums[0] <= nums[1] >= nums[2] <= nums[3] >= ...
        // 奇數位置是「峰」（>= 左右），偶數位置是「谷」（<= 左右）
        // 掃描時維持不變式：處理完位置 i 後，nums[0..i] 已經符合 wiggle
        for (int i = 1; i < nums.size(); i++) {
            // 奇數位置 i：要求 nums[i - 1] <= nums[i]，違反 (nums[i] < nums[i - 1]) 就交換
            // 偶數位置 i：要求 nums[i - 1] >= nums[i]，違反 (nums[i] > nums[i - 1]) 就交換
            if (((i & 1) && nums[i] < nums[i - 1]) ||
                (!(i & 1) && nums[i] > nums[i - 1])) {
                swap(nums[i], nums[i - 1]);
            }
            // 交換不會破壞左邊已經排好的部分，以奇數位置 i 為例：
            //   交換前 nums[i - 1] 是谷，滿足 nums[i - 2] >= nums[i - 1]
            //   交換後 nums[i - 1] 變成更小的舊 nums[i]，仍然 <= nums[i - 2]，而且 <= 新的 nums[i]
            //   偶數位置 i 對稱：被換到 i - 1 的值變大，峰只會更高，仍然 >= nums[i - 2]
        }
    }
};
