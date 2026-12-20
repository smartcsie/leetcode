/**
 * 題目：1229. Meeting Scheduler
 * 連結：[1229. Meeting Scheduler](https://leetcode.com/problems/meeting-scheduler/)
 * 難度：Medium
 * 時間複雜度：O(N × log N + M × log M)
 * 空間複雜度：O(1)
 * 分類主題：two-pointers-other
 * 技巧：兩邊時段排序後雙指針找交集
 * 筆記：把兩個人的時段各自依開始時間排序，用兩個指針比較目前的兩個時段：交集是 [max(開始), min(結束)]，若長度足夠就回傳最早的 [開始, 開始 + duration]；否則結束時間較早的那個時段不可能再和對方後面的時段有更好的交集，把它的指針往後移。
 */
class Solution {
public:
    vector<int> minAvailableDuration(vector<vector<int>>& slots1, vector<vector<int>>& slots2, int duration) {
        sort(slots1.begin(), slots1.end());
        sort(slots2.begin(), slots2.end());
        size_t i = 0, j = 0;
        while (i < slots1.size() && j < slots2.size()) {
            int lo = max(slots1[i][0], slots2[j][0]);        // 交集的開始
            int hi = min(slots1[i][1], slots2[j][1]);        // 交集的結束
            if (hi - lo >= duration) return {lo, lo + duration};
            if (slots1[i][1] < slots2[j][1]) i++;            // 先結束的時段已經沒用了
            else j++;
        }
        return {};
    }
};
