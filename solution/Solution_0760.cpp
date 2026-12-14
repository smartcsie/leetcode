/**
 * 題目：760. Find Anagram Mappings
 * 連結：[760. Find Anagram Mappings](https://leetcode.com/problems/find-anagram-mappings/)
 * 難度：Easy
 * 時間複雜度：O(N + V)
 * 空間複雜度：O(V)
 * 分類主題：hash-table-mapping
 * 技巧：值域陣列當雜湊表（direct addressing）
 */
class Solution {
public:
    vector<int> anagramMappings(vector<int>& nums1, vector<int>& nums2) {
        // 題目限制 0 <= nums[i] <= 1e5，值域不大，直接用陣列當雜湊表，比 unordered_map 快
        // 儲存「數值 -> 它在 nums2 的索引」，nums2 長度最多 100，索引一定 <= 99，
        // 所以 uint8_t（最大 255）放得下，只用約 100 KB，不用 4 倍大的 int 陣列
        // 沒有初始化，因為只會讀取 nums1 裡出現過的數值，而它們一定也在 nums2 出現過、已被寫入
        array<uint8_t, 100001> numToIdx;

        int n = nums2.size();
        for (int i = 0; i < n; i++) {
            numToIdx[nums2[i]] = i;   // 有重複數值時，後面的索引覆蓋前面的，題目允許任何合法答案
        }

        vector<int> ans(n);
        for (int i = 0; i < n; i++) {
            ans[i] = numToIdx[nums1[i]];   // nums1[i] 在 nums2 中的位置，uint8_t 自動轉回 int
        }
        return ans;
    }
};
