/**
 * 題目：1564. Put Boxes Into the Warehouse I
 * 連結：[1564. Put Boxes Into the Warehouse I](https://leetcode.com/problems/put-boxes-into-the-warehouse-i/)
 * 難度：Medium
 * 時間複雜度：O(N log N + M log M)
 * 空間複雜度：O(N)
 * 分類主題：greedy-sorting-decision
 * 技巧：前綴最小值當有效高度, 大箱子配前面的房間
 * 筆記：箱子只能從左邊推進去，要到達第 i 間房，前面所有房間都要夠高，所以第 i 間的有效高度是前綴最小值（會變成非遞增）；把箱子由大到小排序，從左往右每間房間找「放得下的最大箱子」，放不下的箱子直接丟掉。
 */
class Solution {
public:
    int maxBoxesInWarehouse(vector<int>& boxes, vector<int>& warehouse) {
        int n = warehouse.size();
        vector<int> height = warehouse;
        for (int i = 1; i < n; i++) height[i] = min(height[i], height[i - 1]);   // 能到達第 i 間房的最大箱高
        vector<int> sorted = boxes;
        sort(sorted.rbegin(), sorted.rend());          // 大箱子優先
        int j = 0, count = 0;
        for (int i = 0; i < n; i++) {
            while (j < (int)sorted.size() && sorted[j] > height[i]) j++;   // 放不下的箱子跳過
            if (j == (int)sorted.size()) break;
            j++;                                       // 這個箱子放進第 i 間房
            count++;
        }
        return count;
    }
};
