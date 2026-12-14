/**
 * 題目：1064. Fixed Point
 * 連結：[1064. Fixed Point](https://leetcode.com/problems/fixed-point/)
 * 難度：Easy
 * 時間複雜度：O(log N)
 * 空間複雜度：O(1)
 * 分類主題：binary-search-find-left-bound
 * 技巧：二分搜尋、arr[i] - i 單調不減
 */
class Solution {
public:
    int fixedPoint(vector<int>& arr) {
        int left = 0;
        int right = arr.size() - 1;

        // 關鍵觀察：arr 是嚴格遞增的整數，所以 arr[i] 每走一步至少 +1
        // 令 f(i) = arr[i] - i，則 f(i + 1) - f(i) = arr[i + 1] - arr[i] - 1 >= 0
        // 也就是 f 單調不減，可以二分搜尋
        // 目標：找第一個 f(i) >= 0 的位置；題目要最小的 i 使 arr[i] == i，
        //       f(i) == 0 的第一個位置，一定也是 f(i) >= 0 的第一個位置（前面都是負的）
        // 區間 [left, right] 閉區間，left < right 時才繼續，結束時 left == right
        while (left < right) {
            int mid = left + (right - left) / 2;
            if (arr[mid] - mid >= 0) right = mid;   // f(mid) >= 0，答案在左邊（含 mid）
            else left = mid + 1;                    // f(mid) < 0，mid 以及左邊都不可能
        }

        // 最後只剩一個候選 left：它是第一個 f >= 0 的位置，
        // 若所有 f 都 < 0，left 會停在 n - 1，此時 arr[left] != left，會回傳 -1
        // f(left) > 0 時代表跳過了 0，也不相等，回傳 -1
        return arr[left] == left ? left : -1;
    }
};
