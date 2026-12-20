/**
 * 題目：1852. Distinct Numbers in Each Subarray
 * 連結：[1852. Distinct Numbers in Each Subarray](https://leetcode.com/problems/distinct-numbers-in-each-subarray/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(K)
 * 分類主題：fixed-size-sliding-window
 * 技巧：固定長度視窗, 雜湊表計次數
 * 筆記：視窗大小固定為 k，用雜湊表記錄視窗內每個數字的出現次數；視窗右移時把新進入的數字次數加一，離開的數字次數減一（減到 0 就從表中刪掉），表的大小就是目前視窗內不同數字的個數。
 */
class Solution {
public:
    vector<int> distinctNumbers(vector<int>& nums, int k) {
        unordered_map<int, int> cnt;
        vector<int> res;
        for (int i = 0; i < (int)nums.size(); i++) {
            cnt[nums[i]]++;                                  // 新進入視窗
            if (i >= k && --cnt[nums[i - k]] == 0) cnt.erase(nums[i - k]);   // 離開視窗
            if (i >= k - 1) res.push_back(cnt.size());
        }
        return res;
    }
};
