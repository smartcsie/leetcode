/**
 * 題目：1085. Sum of Digits in the Minimum Number
 * 連結：[1085. Sum of Digits in the Minimum Number](https://leetcode.com/problems/sum-of-digits-in-the-minimum-number/)
 * 難度：Easy
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：math-digit-decomposition
 * 技巧：找最小值、逐位拆解數字、用位元運算判斷奇偶
 */
class Solution {
public:
    int sumOfDigits(vector<int>& nums) {
        // 先找出陣列中的最小值
        int mn = *min_element(nums.begin(), nums.end());

        // 逐位拆解 mn，累加各位數字：
        //   mn % 10 取最後一位，mn /= 10 去掉最後一位
        // 題目保證 nums[i] >= 1，所以 mn > 0，迴圈至少會執行一次
        int digit = 0;
        while (mn > 0) {
            digit += mn % 10;
            mn /= 10;
        }

        // 題目要求：各位數字和為偶數回傳 1，奇數回傳 0
        // (digit & 1) 取最低位：偶數是 0，奇數是 1
        // ^ 1 再翻轉：偶數 -> 1，奇數 -> 0，剛好等於題目要的結果
        return digit % 2 == 0;
    }
};
