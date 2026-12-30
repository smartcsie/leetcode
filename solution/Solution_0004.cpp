/**
 * 題目：4. Median of Two Sorted Arrays (兩個有序陣列的中位數)
 * 難度：困難 (Hard)
 * 描述：給定兩個大小分別為 m 和 n 的正序陣列 nums1 和 nums2。
 * 請找出並返回這兩個正序陣列的「中位數」。
 *
 * 時間複雜度：O(log(min(M,N)
 * 空間複雜度：O(1)
 *
 * 解法思路：
 * 1. 為了優化效率，確保 nums1 是較短的陣列。
 * 2. 在 nums1 中透過二分搜尋找到一個切分點 i，則 nums2 的切分點 j 會隨之固定：
 * j = (m + n + 1) / 2 - i
 * 3. 切分點必須滿足：
 * nums1[i-1] <= nums2[j] 且 nums2[j-1] <= nums1[i]
 * 4. 處理邊界情況：當 i 或 j 為 0 或最大長度時，使用 -∞ 或 +∞ 代替。
 */


class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if (nums1.size() > nums2.size()) return findMedianSortedArrays(nums2, nums1); 
        int m = nums1.size(), n = nums2.size();
        int left = 0, right = m;
        int mid = (m + n + 1) / 2;
        while (left <= right) {
            int i = (left + right) / 2, j = mid - i;       
            int L1 = i ? nums1[i - 1] : INT_MIN, R1 = i < m ? nums1[i] : INT_MAX;
            int L2 = j ? nums2[j - 1] : INT_MIN, R2 = j < n ? nums2[j] : INT_MAX;
            if (L1 > R2) right = i - 1;                   
            else if (L2 > R1) left = i + 1;               
            else return (m + n) % 2 ? max(L1, L2)
                                    : (max(L1, L2) + min(R1, R2)) / 2.0;
        }
        return 0;
    }
};