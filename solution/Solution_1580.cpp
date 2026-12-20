/**
 * 題目：1580. Put Boxes Into the Warehouse II
 * 連結：[1580. Put Boxes Into the Warehouse II](https://leetcode.com/problems/put-boxes-into-the-warehouse-ii/)
 * 難度：Medium
 * 時間複雜度：O(N log N + M log M)
 * 空間複雜度：O(N)
 * 分類主題：greedy-sorting-decision
 * 技巧：左右兩邊的有效高度取較大值, 配對
 * 筆記：箱子可以從左或右推進去，所以第 i 間房的有效高度是「從左邊來的前綴最小值」與「從右邊來的後綴最小值」中較大的那個；之後每間房互不影響，就變成「箱子配房間」：兩邊都由小到大排序，小箱子配最小的放得下的房間，能配幾個就是答案。
 */
class Solution {
public:
    int maxBoxesInWarehouse(vector<int>& boxes, vector<int>& warehouse) {
        int n = warehouse.size();
        vector<int> prefix(n), suffix(n);
        prefix[0] = warehouse[0];
        for (int i = 1; i < n; i++) prefix[i] = min(prefix[i - 1], warehouse[i]);          // 從左邊進來能到的高度
        suffix[n - 1] = warehouse[n - 1];
        for (int i = n - 2; i >= 0; i--) suffix[i] = min(suffix[i + 1], warehouse[i]);     // 從右邊進來能到的高度
        vector<int> effective(n);
        for (int i = 0; i < n; i++) effective[i] = max(prefix[i], suffix[i]);              // 兩邊選比較高的進入方式
        sort(effective.begin(), effective.end());
        vector<int> sorted = boxes;
        sort(sorted.begin(), sorted.end());
        int j = 0;
        for (int h : effective) {                      // 房間由矮到高，用目前最小的箱子去配
            if (j < (int)sorted.size() && sorted[j] <= h) j++;
        }
        return j;
    }
};
