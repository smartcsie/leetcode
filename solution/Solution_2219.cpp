/**
 * 題目：2219. Maximum Sum Score of Array
 * 連結：[2219. Maximum Sum Score of Array](https://leetcode.com/problems/maximum-sum-score-of-array/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：array-prefix-sum
 * 技巧：前綴和, 後綴和用總和相減
 * 筆記：第 i 個位置的分數是 max(前 i+1 個的和, 後 n-i 個的和)；後綴和不用另外開陣列，用 總和 - 前綴和 + nums[i] 即可；數值會超過 int，全部用 long long。
 */
class Solution {
public:
    long long maximumSumScore(vector<int>& nums) {
        long long total = accumulate(nums.begin(), nums.end(), 0LL);
        long long prefix = 0;                          // nums[0..i] 的和
        long long ans = LLONG_MIN;                     // 分數可能是負的，不能從 0 開始
        for (int x : nums) {
            prefix += x;
            long long suffix = total - prefix + x;     // nums[i..n-1] 的和（含 nums[i]）
            ans = max(ans, max(prefix, suffix));
        }
        return ans;
    }
};
