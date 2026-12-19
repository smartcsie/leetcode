/**
 * 題目：2113. Elements in Array After Removing and Replacing Elements
 * 連結：[2113. Elements in Array After Removing and Replacing Elements](https://leetcode.com/problems/elements-in-array-after-removing-and-replacing-elements/)
 * 難度：Medium
 * 時間複雜度：O(Q)
 * 空間複雜度：O(1)
 * 分類主題：array
 * 技巧：週期取模, 分段判斷
 * 筆記：整個過程每 2n 分鐘一個週期；t 小於 n 時是移除階段，剩下 nums[t..n-1]，長度是 n - t；t 大於等於 n 時是補回階段，目前陣列是 nums[0..t-n-1]，長度是 t - n；索引超出長度就是 -1。
 */
class Solution {
public:
    vector<int> elementInNums(vector<int>& nums, vector<vector<int>>& queries) {
        int n = nums.size();
        vector<int> ans;
        ans.reserve(queries.size());
        for (const vector<int>& q : queries) {
            int t = q[0] % (2 * n), idx = q[1];        // 週期是 2n：n 分鐘清空 + n 分鐘補回
            if (t < n) {
                // 移除階段：最左邊已經被移除 t 個，剩下 nums[t..n-1]
                ans.push_back(idx < n - t ? nums[t + idx] : -1);
            } else {
                // 補回階段：已經補回 t - n 個，陣列是 nums[0..t-n-1]
                ans.push_back(idx < t - n ? nums[idx] : -1);
            }
        }
        return ans;
    }
};
