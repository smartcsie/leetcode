/**
 * 題目：1101. The Earliest Moment When Everyone Become Friends
 * 連結：[1101. The Earliest Moment When Everyone Become Friends](https://leetcode.com/problems/the-earliest-moment-when-everyone-become-friends/)
 * 難度：Medium
 * 時間複雜度：O(L × log L)
 * 空間複雜度：O(N)
 * 分類主題：union-find
 * 技巧：依時間排序後並查集合併, 剩一個集合時回傳
 * 筆記：朋友關係具有傳遞性，所以每筆紀錄 (time, x, y) 就是把兩人所屬的朋友圈合併；先依時間由小到大排序紀錄，逐筆合併並維護圈子的數量，第一次圈子數降到 1 的時間就是答案，全部處理完仍大於 1 就回傳 -1。
 */
class Solution {
public:
    int earliestAcq(vector<vector<int>>& logs, int n) {
        sort(logs.begin(), logs.end());                      // 第一個欄位是時間，由小到大
        vector<int> parent(n);
        iota(parent.begin(), parent.end(), 0);
        function<int(int)> find = [&](int x) {
            while (parent[x] != x) {
                parent[x] = parent[parent[x]];
                x = parent[x];
            }
            return x;
        };
        int groups = n;
        for (const vector<int>& log : logs) {
            int a = find(log[1]), b = find(log[2]);
            if (a == b) continue;
            parent[a] = b;
            if (--groups == 1) return log[0];                // 所有人終於變成同一個朋友圈
        }
        return -1;
    }
};
