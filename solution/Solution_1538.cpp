/**
 * 題目：1538. Guess the Majority in a Hidden Array
 * 連結：[1538. Guess the Majority in a Hidden Array](https://leetcode.com/problems/guess-the-majority-in-a-hidden-array/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：math
 * 技巧：固定三個基準位置, 用兩次 query 結果是否相同判斷某位置與 0 號位置是否同值
 * 筆記：陣列只有 0 和 1，query(a, b, c, d) 回傳 4（四個相同）、2（三個相同）或 0（二對二）；若已知三個位置 (x, y, z)，query(x, y, z, i) 的結果只由 arr[i] 決定，而且 arr[i] 不同結果一定不同，所以要判斷 arr[i] 與 arr[0] 是否相同，只要比較 query(1, 2, 3, i) 與 query(1, 2, 3, 0) 是否相等；位置 1 到 3 則改用另一組基準（包含位置 4）以同樣方式比較；統計與 0 號位置相同或不同的個數，回傳多數那一邊的任一索引，個數相等回傳 -1。
 */
/**
 * // This is the ArrayReader's API interface.
 * // You should not implement it, or speculate about its implementation
 * class ArrayReader {
 *  public:
 *   // Compares 4 different elements in the array
 *   // return 4 if the values of the 4 elements are the same (0 or 1).
 *   // return 2 if three elements have a value equal to 0 and one element has value equal to 1 or vice versa.
 *   // return 0 : if two element have a value equal to 0 and two elements have a value equal to 1.
 *   int query(int a, int b, int c, int d);
 *
 *   // Returns the length of the array
 *   int length();
 * };
 */
class Solution {
public:
    int guessMajority(ArrayReader &reader) {
        int n = reader.length();
        int base  = reader.query(0, 1, 2, 3);   // indices 0..3
        int base2 = reader.query(1, 2, 3, 4);   // indices 1..4 (excludes 0)

        int same = 1, diff = 0, diffIdx = -1;   // same counts index 0 itself
        for (int i = 1; i < n; i++) {
            bool equalTo0;
            if (i >= 4) {
                // swap 0 for i in {0,1,2,3}
                equalTo0 = reader.query(1, 2, 3, i) == base;
            } else {
                // swap i for 0 in {1,2,3,4}
                int r;
                if (i == 1)      r = reader.query(0, 2, 3, 4);
                else if (i == 2) r = reader.query(0, 1, 3, 4);
                else             r = reader.query(0, 1, 2, 4);
                equalTo0 = (r == base2);
            }
            if (equalTo0) same++;
            else { diff++; diffIdx = i; }
        }
        if (same == diff) return -1;
        return same > diff ? 0 : diffIdx;
    }
};
