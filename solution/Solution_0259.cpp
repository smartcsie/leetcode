/**
 * 題目：259. 3Sum Smaller
 * 連結：[259. 3Sum Smaller](https://leetcode.com/problems/3sum-smaller/)
 * 難度：Medium
 * 時間複雜度：O(N^2)
 * 空間複雜度：O(1)（不計 sort 的遞迴堆疊）
 * 分類主題：two-pointers-opposite
 * 技巧：排序 + 固定 i + 左右雙指標；符合條件時一次計入 right - left 組，不用一組一組數
 */
class Solution {
public:
    int threeSumSmaller(vector<int>& nums, int target) {
        int n = nums.size();
        if (n < 3) return 0;                            // 不足 3 個數，沒有任何三元組
        sort(nums.begin(), nums.end());                 // 題目要數的是「index 三元組 i<j<k」的個數，不需要原順序，排序不影響答案
        int count = 0;
        for (int i = 0; i < n - 2; ++i) {               // 固定第一個數，後面至少要留 2 個位置給 left、right
            int left = i + 1;
            int right = n - 1;

            while (left < right) {
                int sum = nums[i] + nums[left] + nums[right];
                if (sum < target) {
                    // 已排序：nums[left+1 .. right] 每個都 <= nums[right]
                    // 所以 (i, left, k) 其中 k = left+1 .. right 的和都 <= sum < target
                    // 一次加 right - left 組（k 有 right - left 種選擇），不用再一個一個試
                    count += right - left;
                    ++left;                             // left 這個位置的所有組合已經算完，往右換下一個 left
                } else {
                    --right;                            // 和太大，right 太大了，往左縮小（sum >= target 的組合不計入）
                }
            }
        }
        return count;
    }
};
