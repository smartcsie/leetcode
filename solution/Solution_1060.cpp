/**
 * 題目：1060. Missing Element in Sorted Array
 * 連結：[1060. Missing Element in Sorted Array](https://leetcode.com/problems/missing-element-in-sorted-array/)
 * 難度：Medium
 * 時間複雜度：O(log N)
 * 空間複雜度：O(1)
 * 分類主題：binary-search-find-left-bound
 * 技巧：二分搜尋、missing(i) = nums[i] - nums[0] - i
 */
class Solution {
public:
    int missingElement(vector<int>& nums, int k) {
        int n = nums.size();

        // 定義 missing(i) = nums[i] - nums[0] - i
        //   意思是「在 nums[0] 到 nums[i] 之間（不含 nums[i] 本身）缺了幾個數字」
        //   若沒有缺，nums[i] 應該是 nums[0] + i，差多少就缺多少
        // missing(i) 隨 i 單調不減，所以可以二分搜尋
        // 目標：找第一個 missing(i) >= k 的位置 i；找不到代表第 k 個缺失數在最後一個元素之後，i 取 n
        int left = 0, right = n;   // 搜尋區間 [left, right)，right = n 當作「找不到」的哨兵
        while (left < right) {
            int mid = left + (right - left) / 2;
            if (nums[mid] - nums[0] - mid >= k) right = mid;   // mid 之前已經缺了至少 k 個，答案在左邊（含 mid）
            else left = mid + 1;                                // 缺的還不夠 k 個，往右找
        }

        // 此時 left 是第一個 missing(left) >= k 的位置（或 n）
        // 第 k 個缺失數落在 nums[left - 1] 與 nums[left] 之間，從 nums[left - 1] 往右數：
        //   nums[left - 1] + (k - missing(left - 1))
        //   = nums[left - 1] + k - (nums[left - 1] - nums[0] - (left - 1))
        //   = nums[0] + k + left - 1       （nums[left - 1] 抵消）
        // left 一定 >= 1：missing(0) = 0 < k（k >= 1），所以位置 0 不會是答案，不會越界
        // left = n 時公式同樣成立（缺失數在最後一個元素之後）
        return nums[0] + k + left - 1;
    }
};
