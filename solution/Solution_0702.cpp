/**
 * 題目：702. Search in a Sorted Array of Unknown Size
 * 連結：[702. Search in a Sorted Array of Unknown Size](https://leetcode.com/problems/search-in-a-sorted-array-of-unknown-size/)
 * 難度：Medium
 * 時間複雜度：O(log T)（T = target 在陣列中的位置；倍增 O(log T) + 二分搜尋 O(log T)）
 * 空間複雜度：O(1)
 * 分類主題：binary-search-find-left-bound
 * 技巧：長度未知 → 先用倍增（1, 2, 4, 8...）找出一個「值 >= target」的右邊界，再在 [right/2, right] 做標準二分搜尋；越界時 reader.get 回傳 INT_MAX，剛好當作「很大的值」
 */
class Solution {
public:
    int search(const ArrayReader& reader, int target) {
        // reader.get(i) 越界時回傳 2^31 - 1（INT_MAX），而 target 的範圍遠小於它，
        // 所以越界位置一定被當成「值 >= target」，倍增迴圈會自然停下來，不用知道陣列長度
        int right = 1;
        while(reader.get(right) < target) right <<= 1;     // 往右倍增，直到值 >= target
        // 為什麼 left 取 right >> 1：
        // - 進過迴圈：上一個位置 right/2 的值 < target，答案在 (right/2, right] 內，left = right/2 只是多看 1 格，沒有壞處
        // - 一次都沒進迴圈（right = 1）：left = 0，剛好把 index 0 也納入範圍，不會漏掉 target 在第 0 格的情況
        int left = right >> 1;
        // 上一個位置的值 < target，答案在 (right/2, right] 內
        while(left <= right) {
            int mid = left + (right - left) / 2;           // 避免 left + right 溢位的寫法
            int v = reader.get(mid);                       // 只呼叫一次（reader.get 是題目提供的 API，呼叫次數越少越好）
            if(v == target) return mid;
            if(v > target) right = mid - 1;                // 包含越界回傳的 INT_MAX：往左縮
            else left = mid + 1;
        }
        return -1;                                         // 找不到
    }
};
