/**
 * 題目：325. Maximum Size Subarray Sum Equals k
 * 連結：[325. Maximum Size Subarray Sum Equals k](https://leetcode.com/problems/maximum-size-subarray-sum-equals-k/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：hash-table-counting
 * 技巧：前綴和 + 雜湊表記錄最早出現的位置
 * 筆記：子陣列 (i, j] 的和等於 k，等價於 prefix[j] - prefix[i] = k；掃描時用雜湊表記錄每個前綴和「第一次」出現的位置（越早越能讓子陣列越長），每走到一個位置就查 prefix - k 有沒有出現過，有的話長度就是目前位置減去它出現的位置；前綴和 0 要先放在位置 -1。
 */
class Solution {
public:
    int maxSubArrayLen(vector<int>& nums, int k) {
        unordered_map<long long, int> first;                 // 前綴和 -> 第一次出現的索引
        first[0] = -1;
        long long sum = 0;
        int best = 0;
        for (int i = 0; i < (int)nums.size(); i++) {
            sum += nums[i];
            auto it = first.find(sum - k);
            if (it != first.end()) best = max(best, i - it->second);
            first.emplace(sum, i);                           // 已經存在就不覆蓋，保留最早的位置
        }
        return best;
    }
};
