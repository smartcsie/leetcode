/**
 * 題目：163. Missing Ranges
 * 連結：[163. Missing Ranges](https://leetcode.com/problems/missing-ranges/)
 * 難度：Easy
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：array-interval
 * 技巧：哨兵（lower - 1、upper + 1）、相鄰差距 >= 2 就有缺口
 */
class Solution {
public:
    vector<vector<int>> findMissingRanges(vector<int>& nums, int lower, int upper) {
        vector<vector<int>> ans;

        // prev：目前已確認「出現過」的最大數字，起點假想 lower 的前一個數字已經出現
        // 這樣第一段缺口（lower 到 nums[0] - 1）可以跟其他缺口用同一套邏輯處理
        // 用 long long：lower 可能是 -1e9 以下附近，減 1 之後仍要避免 int 溢位
        long long prev = (long long)lower - 1;
        int n = nums.size();

        // i 走到 n（含）：多走一步，用 upper + 1 當作最後的哨兵，
        // 讓最後一段缺口（nums[n - 1] + 1 到 upper）也能用同一套邏輯處理
        for (int i = 0; i <= n; i++) {
            long long cur = (i < n) ? nums[i] : (long long)upper + 1;

            // prev 和 cur 之間夾著的數字（prev + 1 到 cur - 1）都沒出現過
            // 差距 >= 2 代表至少夾著一個數字，就是一段缺口
            // 差距 == 1 代表相鄰，中間沒有缺口
            if (cur - prev >= 2) {
                ans.push_back({(int)(prev + 1), (int)(cur - 1)});   // 缺口一定落在 [lower, upper]，轉回 int 安全
            }
            prev = cur;                                              // 往下一個推進
        }
        return ans;
    }
};
