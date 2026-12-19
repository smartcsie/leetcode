/**
 * 題目：548. Split Array with Equal Sum
 * 連結：[548. Split Array with Equal Sum](https://leetcode.com/problems/split-array-with-equal-sum/)
 * 難度：Hard
 * 時間複雜度：O(N^2)
 * 空間複雜度：O(N)
 * 分類主題：array-prefix-sum
 * 技巧：固定中間切點, 雜湊集合, 前綴和
 * 筆記：固定中間那一刀 j，左半部枚舉 i 找出「第一段 = 第二段」的和存進集合；右半部枚舉 k，若「第三段 = 第四段」且這個和在集合裡就成功；每個 j 枚舉左右各 O(N)，總共 O(N^2)。
 */
class Solution {
public:
    bool splitArray(vector<int>& nums) {
        int n = nums.size();
        if (n < 7) return false;                       // 三個切點加上四段（每段至少一個元素）至少要 7 個元素
        vector<long long> pre(n + 1, 0);               // pre[i] = nums[0..i-1] 的和
        for (int i = 0; i < n; i++) pre[i + 1] = pre[i] + nums[i];
        auto rangeSum = [&](int l, int r) { return pre[r + 1] - pre[l]; };   // nums[l..r] 的和（含兩端）
        for (int j = 3; j <= n - 4; j++) {             // 中間的切點，左右都至少要留得出兩個切點
            unordered_set<long long> seen;             // 左半部（i）能湊出的「相等的和」
            for (int i = 1; i <= j - 2; i++) {
                if (rangeSum(0, i - 1) == rangeSum(i + 1, j - 1)) seen.insert(rangeSum(0, i - 1));
            }
            for (int k = j + 2; k <= n - 2; k++) {
                // 右半部「第三段 = 第四段」，而且這個和左半部也湊得出來
                if (rangeSum(j + 1, k - 1) == rangeSum(k + 1, n - 1) && seen.count(rangeSum(j + 1, k - 1))) return true;
            }
        }
        return false;
    }
};
