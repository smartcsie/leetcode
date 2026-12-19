/**
 * 題目：2031. Count Subarrays With More Ones Than Zeros
 * 連結：[2031. Count Subarrays With More Ones Than Zeros](https://leetcode.com/problems/count-subarrays-with-more-ones-than-zeros/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：array-prefix-sum
 * 技巧：前綴和 +1/-1, 維護比目前小的個數
 * 筆記：1 當 +1、0 當 -1，子陣列 1 比 0 多等於前綴和變大；前綴和每次只會 +1 或 -1，所以「比目前前綴和小的歷史前綴和個數」可以 O(1) 增減維護，不需要巢狀迴圈或樹狀陣列。
 */
class Solution {
public:
    int subarraysWithMoreZerosThanOnes(vector<int>& nums) {
        const int MOD = 1000000007;
        int n = nums.size();
        vector<int> cnt(2 * n + 2, 0);                 // cnt[p] = 前綴和等於 p（平移 n 避免負數）出現過幾次
        int p = n;                                     // 目前前綴和（平移後），空前綴的值是 0
        cnt[p] = 1;
        long long less = 0;                            // 歷史前綴和裡，嚴格小於目前前綴和的個數
        long long ans = 0;
        for (int x : nums) {
            if (x == 1) {
                less += cnt[p];                        // 前綴和 +1：原本「等於 p」的那些現在也變成「小於」
                p++;
            } else {
                p--;                                   // 前綴和 -1：原本「等於新 p」的那些不再是「小於」
                less -= cnt[p];
            }
            ans = (ans + less) % MOD;                  // 以目前位置結尾、1 比 0 多的子陣列個數
            cnt[p]++;
        }
        return ans;
    }
};
