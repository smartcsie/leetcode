/*
題目：2089. Find Target Indices After Sorting Array
難度：Easy
描述：給定整數陣列 nums 和 target，將 nums 由小到大排序後，回傳所有值等於 target 的索引（由小到大排列）。沒有則回傳空陣列。
分類主題：counting-sort
技巧：counting sort, prefix count
時間複雜度：O(n + V)，V 為值域大小（本題 V = 100）
空間複雜度：O(V)，不計回傳
筆記：不需要真的排序。排序後 target 會佔一段連續的索引，起點等於「比 target 小的數字個數」，長度等於 target 出現的次數。值域很小（1 到 100）時，用計數陣列就能 O(n) 完成。程式裡的變數 bigger 實際上存的是「比 target 小的個數」，命名容易誤導，建議改成 smaller 或 start。
解法思路：
1. 用 counts[v] 統計每個值出現幾次。
2. 把所有小於 target 的值的次數加總，得到 start，也就是排序後 target 的第一個索引。
3. target 在排序後佔 counts[target] 個連續位置，索引依序為 start、start + 1、...、start + counts[target] - 1。
4. 把這些索引依序放進答案；target 沒出現時 counts[target] 為 0，自然回傳空陣列。
*/

// [2089. Find Target Indices After Sorting Array](https://leetcode.com/problems/find-target-indices-after-sorting-array/)

class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        array<int, 101> counts{};                       // 值域 1~100，全部初始化為 0
        for (const int& x : nums) {
            counts[x]++;                                // 統計每個值出現幾次
        }
        int bigger = 0;                                 // 實際意義：比 target 小的元素個數（= 排序後 target 的起始索引）
        for (int x = 1; x < target; x++) {
            if (counts[x] == 0) continue;               // 沒出現的值跳過（其實不加也不影響結果）
            bigger += counts[x];
        }
        vector<int> ans;
        for (int i = 1; i <= counts[target]; i++) {     // target 共出現 counts[target] 次
            ans.push_back(bigger + i - 1);              // 索引從起始位置開始連續遞增
        }
        return ans;
    }
};