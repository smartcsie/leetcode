/**
 * 題目：2036. Maximum Alternating Subarray Sum
 * 連結：[2036. Maximum Alternating Subarray Sum](https://leetcode.com/problems/maximum-alternating-subarray-sum/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：dp-kadane
 * 技巧：Kadane 變形, 正負號兩種狀態
 * 筆記：子陣列第一個元素帶正號、之後正負交替；用兩個狀態記錄「以目前元素結尾且目前元素帶正號 / 帶負號」的最大和，正號可以重新開始或接在負號之後，負號只能接在正號之後。
 */
class Solution {
public:
    long long maximumAlternatingSubarraySum(vector<int>& nums) {
        const long long NEG = LLONG_MIN / 4;           // 代表「還不存在這種狀態」
        long long plus = NEG;                          // 以目前元素結尾，目前元素帶 + 號的最大和
        long long minus = NEG;                         // 以目前元素結尾，目前元素帶 - 號的最大和
        long long ans = LLONG_MIN;
        for (int x : nums) {
            long long nextPlus = max((long long)x, minus + x);   // 重新開始（第一項一定是正號），或接在負號後面
            long long nextMinus = plus - x;                      // 只能接在「前一項是正號」的子陣列後面
            plus = nextPlus;
            minus = nextMinus;
            ans = max(ans, max(plus, minus));
        }
        return ans;
    }
};
