/**
 * 題目：1874. Minimize Product Sum of Two Arrays
 * 連結：[1874. Minimize Product Sum of Two Arrays](https://leetcode.com/problems/minimize-product-sum-of-two-arrays/)
 * 難度：Medium
 * 時間複雜度：O(N log N)
 * 空間複雜度：O(1)
 * 分類主題：greedy-exchange-argument
 * 技巧：重排不等式, 一個升冪一個降冪
 * 筆記：要讓兩個陣列對應位置的乘積總和最小，根據重排不等式，把一個陣列由小到大、另一個由大到小排序再相乘相加；直覺是大的數字要配小的數字，交換任何一對都不會變得更小。
 */
class Solution {
public:
    int minProductSum(vector<int>& nums1, vector<int>& nums2) {
        sort(nums1.begin(), nums1.end());              // 升冪
        sort(nums2.rbegin(), nums2.rend());            // 降冪
        int sum = 0;
        for (size_t i = 0; i < nums1.size(); i++) sum += nums1[i] * nums2[i];
        return sum;
    }
};
