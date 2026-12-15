/**
 * 題目：1213. Intersection of Three Sorted Arrays
 * 連結：[1213. Intersection of Three Sorted Arrays](https://leetcode.com/problems/intersection-of-three-sorted-arrays/)
 * 難度：Easy
 * 時間複雜度：O(N1 + N2 + N3 + V)
 * 空間複雜度：O(V)
 * 分類主題：hash-table-intersection
 * 技巧：bitset 記錄存在、位元 AND 取交集
 */
class Solution {
public:
    vector<int> arraysIntersection(vector<int>& arr1, vector<int>& arr2, vector<int>& arr3) {
        // 題目限制 1 <= arr[i] <= 2000，值域只有 2000，用 bitset 當存在表
        // 每個陣列各自一個 bitset，seenK[x] = 1 代表 arrK 裡出現過 x
        bitset<2001> seen1, seen2, seen3;
        for (const int& x : arr1) seen1.set(x);
        for (const int& x : arr2) seen2.set(x);
        for (const int& x : arr3) seen3.set(x);

        // 三個 bitset 做位元 AND：只有三個陣列都出現過的位元才會是 1，就是交集
        // 結果存回 seen3，不用再開一個 bitset
        seen3 = seen3 & seen2 & seen1;

        // 由小到大掃過值域，把交集的值收進答案
        // 題目要求「嚴格遞增」的結果，由小到大掃剛好符合
        vector<int> ans;
        for (int x = 1; x <= 2000; x++) {
            if (seen3[x]) ans.push_back(x);
        }
        return ans;
    }
};
