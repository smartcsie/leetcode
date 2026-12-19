/**
 * 題目：487. Max Consecutive Ones II
 * 連結：[487. Max Consecutive Ones II](https://leetcode.com/problems/max-consecutive-ones-ii/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：variable-size-sliding-window
 * 技巧：視窗內最多一個 0
 * 筆記：最多可以把一個 0 翻成 1，等於找「最多包含一個 0 的最長連續區間」；視窗內 0 的個數超過 1 就從左邊收縮。
 */
class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int left = 0, zeros = 0, ans = 0;              // zeros：視窗內 0 的個數
        for (int right = 0; right < (int)nums.size(); right++) {
            if (nums[right] == 0) zeros++;
            while (zeros > 1) {                        // 超過一個 0，從左邊收縮
                if (nums[left] == 0) zeros--;
                left++;
            }
            ans = max(ans, right - left + 1);
        }
        return ans;
    }
};
