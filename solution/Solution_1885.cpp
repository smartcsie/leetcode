/**
 * 題目：1885. Count Pairs in Two Arrays
 * 連結：[1885. Count Pairs in Two Arrays](https://leetcode.com/problems/count-pairs-in-two-arrays/)
 * 難度：Medium
 * 時間複雜度：O(N × log N)
 * 空間複雜度：O(N)
 * 分類主題：two-pointers-other
 * 技巧：移項成差值陣列, 排序後雙指針
 * 筆記：條件 nums1[i] + nums1[j] > nums2[i] + nums2[j] 移項後變成 (nums1[i] - nums2[i]) + (nums1[j] - nums2[j]) > 0，令 d[i] = nums1[i] - nums2[i]，問題就變成「陣列中有多少對 i < j 滿足 d[i] + d[j] > 0」；因為只數對數、與順序無關，所以排序後用雙指針：若 d[l] + d[r] > 0，則 l 到 r-1 之間的每個數與 r 配對都成立，一次加上 r - l 並讓 r 左移，否則 l 右移。
 */
class Solution {
public:
    long long countPairs(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        vector<int> d(n);
        for (int i = 0; i < n; i++) d[i] = nums1[i] - nums2[i];
        sort(d.begin(), d.end());
        long long count = 0;
        int l = 0, r = n - 1;
        while (l < r) {
            if (d[l] + d[r] > 0) {
                count += r - l;                              // d[l..r-1] 與 d[r] 配對全部成立
                r--;
            } else {
                l++;
            }
        }
        return count;
    }
};
