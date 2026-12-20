/**
 * 題目：2098. Subsequence of Size K With the Largest Even Sum
 * 連結：[2098. Subsequence of Size K With the Largest Even Sum](https://leetcode.com/problems/subsequence-of-size-k-with-the-largest-even-sum/)
 * 難度：Medium
 * 時間複雜度：O(N log N)
 * 空間複雜度：O(1)
 * 分類主題：greedy-selection-constraints
 * 技巧：先取最大的 K 個, 奇偶不對就做一次最小的替換
 * 筆記：先取最大的 K 個數，總和是偶數就完成；是奇數就要換一個數字改變奇偶，有兩種換法——把選中的最小奇數換成沒選的最大偶數，或把選中的最小偶數換成沒選的最大奇數——兩種都試取總和較大的，兩種都不可能就回傳 -1。
 */
class Solution {
public:
    long long largestEvenSum(vector<int>& nums, int k) {
        sort(nums.rbegin(), nums.rend());              // 由大到小
        long long sum = 0;
        int minOddIn = -1, minEvenIn = -1;             // 選中的數字裡，最小的奇數與最小的偶數
        for (int i = 0; i < k; i++) {
            sum += nums[i];
            (nums[i] % 2 ? minOddIn : minEvenIn) = nums[i];   // 由大到小走，最後一個覆蓋的就是最小的
        }
        if (sum % 2 == 0) return sum;
        int maxEvenOut = -1, maxOddOut = -1;           // 沒選中的數字裡，最大的偶數與最大的奇數
        for (int i = k; i < (int)nums.size(); i++) {
            if (nums[i] % 2 == 0 && maxEvenOut == -1) maxEvenOut = nums[i];
            if (nums[i] % 2 == 1 && maxOddOut == -1) maxOddOut = nums[i];
        }
        long long best = -1;
        if (minOddIn != -1 && maxEvenOut != -1) best = max(best, sum - minOddIn + maxEvenOut);    // 奇數換偶數
        if (minEvenIn != -1 && maxOddOut != -1) best = max(best, sum - minEvenIn + maxOddOut);    // 偶數換奇數
        return best;
    }
};
