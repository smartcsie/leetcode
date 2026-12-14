/**
 * 題目：2229. Check if an Array Is Consecutive
 * 連結：[2229. Check if an Array Is Consecutive](https://leetcode.com/problems/check-if-an-array-is-consecutive/)
 * 難度：Easy
 * 時間複雜度：O(N)
 * 空間複雜度：O(V)
 * 分類主題：hash-table-uniqueness
 * 技巧：bitset 判斷重複、n 個互異整數 max - min == n - 1 即連續
 */
class Solution {
public:
    bool isConsecutive(vector<int>& nums) {
        // 題目值域 0 <= nums[i] <= 1e5，用 bitset 當存在表，約 12.5 KB
        // 比 unordered_set 快、省空間，也不用配置節點
        bitset<100001> seen;
        int mn = INT_MAX, mx = INT_MIN;   // 同時追蹤最小值與最大值

        for (const int& x : nums) {
            // 先檢查重複：有重複值就不可能是「n 個連續整數」，直接回傳 false
            // 這一步也保證之後 n 個值互不相同，mx 不會超過值域，不會有越界問題
            if (seen.test(x)) return false;
            seen.set(x);
            mn = min(mn, x);
            mx = max(mx, x);
        }

        // 此時 n 個數字互不相同（互異整數）
        // n 個互異整數排序後，第 i 個至少是 mn + i，所以 mx >= mn + n - 1
        // 等號成立（mx - mn == n - 1）代表每一格都剛好填滿，沒有空洞，也就是連續
        // nums.size() 是 size_t，轉成 int 再相減，避免有號與無號比較的警告
        return mx - mn == (int)nums.size() - 1;
    }
};
