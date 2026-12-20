/**
 * 題目：1533. Find the Index of the Large Integer
 * 連結：[1533. Find the Index of the Large Integer](https://leetcode.com/problems/find-the-index-of-the-large-integer/)
 * 難度：Medium
 * 時間複雜度：O(log N)
 * 空間複雜度：O(1)
 * 分類主題：binary-search
 * 技巧：比較左右兩半的總和縮小範圍
 * 筆記：陣列中只有一個數字比其他的大，其餘都相等，所以把目前範圍分成長度相同的左右兩半（長度為奇數時中間一個先不比較），比較兩半的總和：較大的那一半就含有大數字，範圍縮到那一半；若兩半相等，只可能是奇數長度，大數字就是被排除的中間那個。
 */
/**
 * // This is the ArrayReader's API interface.
 * // You should not implement it, or speculate about its implementation
 * class ArrayReader {
 *  public:
 *   // Compares the sum of arr[l..r] with the sum of arr[x..y]
 *   // return 1 if sum(arr[l..r]) > sum(arr[x..y])
 *   // return 0 if sum(arr[l..r]) == sum(arr[x..y])
 *   // return -1 if sum(arr[l..r]) < sum(arr[x..y])
 *   int compareSub(int l, int r, int x, int y);
 *
 *   // Returns the length of the array
 *   int length();
 * };
 */
class Solution {
public:
    int getIndex(ArrayReader &reader) {
        int l = 0, r = reader.length() - 1;
        while (l < r) {
            int len = r - l + 1;
            int half = len / 2;
            int c = reader.compareSub(l, l + half - 1, r - half + 1, r);   // 左半 vs 右半
            if (c == 0) return l + half;                     // 兩半相等，被排除的中間元素就是大數字
            if (c > 0) r = l + half - 1;                     // 大數字在左半
            else l = r - half + 1;                           // 大數字在右半
        }
        return l;
    }
};
