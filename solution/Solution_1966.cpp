/**
 * 題目：1966. Binary Searchable Numbers in an Unsorted Array
 * 連結：[1966. Binary Searchable Numbers in an Unsorted Array](https://leetcode.com/problems/binary-searchable-numbers-in-an-unsorted-array/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：array-min-max
 * 技巧：左邊最大值, 右邊最小值
 * 筆記：不管 pivot 怎麼選都一定找得到某個數 x，必須「左邊全部比 x 小、右邊全部比 x 大」；用左邊的最大值和右邊的最小值夾住 x 即可判斷（數值互不相同）。
 */
class Solution {
public:
    int binarySearchableNumbers(vector<int>& nums) {
        int n = nums.size();
        vector<int> rightMin(n + 1, INT_MAX);          // rightMin[i] = nums[i..n-1] 的最小值
        for (int i = n - 1; i >= 0; i--) rightMin[i] = min(rightMin[i + 1], nums[i]);
        int leftMax = INT_MIN;                         // nums[0..i-1] 的最大值
        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (leftMax < nums[i] && nums[i] < rightMin[i + 1]) ans++;   // 左邊都比它小、右邊都比它大
            leftMax = max(leftMax, nums[i]);
        }
        return ans;
    }
};
