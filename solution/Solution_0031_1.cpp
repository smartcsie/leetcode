/*
題目：31. Next Permutation
難度：Medium
描述：給定整數陣列 nums，將它原地改成字典序的下一個排列；若已是最大排列，則改成最小（遞增）排列。只能使用 O(1) 額外空間。
分類主題：array
技巧：STL, next_permutation
時間複雜度：O(n)
空間複雜度：O(1)
筆記：std::next_permutation 在還有下一個排列時回傳 true 並改寫陣列；已經是最大排列時回傳 false，並把陣列重排成最小（遞增）排列，剛好符合本題要求，所以不用檢查回傳值。面試通常要求手寫，手寫版口訣：找（從右找第一個 nums[i] < nums[i+1]）、換（從右找第一個比 nums[i] 大的 nums[j] 並交換）、翻（把 i 右邊整段反轉，找不到 i 時整個反轉）。
解法思路：
1. 直接呼叫 next_permutation(nums.begin(), nums.end())，原地改成下一個排列。
2. 若 nums 已是遞減（最大排列），函式會自動把它翻回遞增（最小排列），不需另外處理。
3. 內部做法就是「找、換、翻」，總共掃描陣列常數次，所以時間 O(n)。
*/

// [31. Next Permutation](https://leetcode.com/problems/next-permutation/)

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        // 原地改成下一個字典序排列；最大排列時會自動變回最小（遞增）排列
        // 回傳值（是否還有下一個）本題用不到，所以不接收
        next_permutation(nums.begin(), nums.end());
    }
};