/**
 * 題目：31. Next Permutation (下一個排列)
 * 難度：中等 (Medium)
 * 描述：將陣列重排為字典序中的下一個排列，若已是最大則循環至最小。
 *
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 *
 * 設計思路：
 * 1. 1. 從右向左找到第一個 `nums[i] < nums[i + 1]` 的位置，這代表序列不再遞增。
 * 2. 2. 若存在此位置，在 `i` 的右側找到第一個比 `nums[i]` 大的元素進行交換。
 * 3. 3. 最後，將 `i` 右側的序列反轉，使其變成最小排列。
 */

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size(), i = n - 2;
        while (i >= 0 && nums[i] >= nums[i + 1]) i--;          // ① 從右找第一個「變小」的位置 i
        if (i >= 0) {
            int j = n - 1;
            while (nums[j] <= nums[i]) j--;                    // ② 從右找第一個比 nums[i] 大的 j
            swap(nums[i], nums[j]);                            //    交換
        }
        reverse(nums.begin() + i + 1, nums.end());             // ③ i 右邊整段反轉（i = -1 時剛好整個反轉）
    }
};