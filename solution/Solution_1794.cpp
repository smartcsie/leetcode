/**
 * 題目：1794. Count Pairs of Equal Substrings With Minimum Difference
 * 連結：[1794. Count Pairs of Equal Substrings With Minimum Difference](https://leetcode.com/problems/count-pairs-of-equal-substrings-with-minimum-difference/)
 * 難度：Medium
 * 時間複雜度：O(N + M)
 * 空間複雜度：O(1)
 * 分類主題：string-substring
 * 技巧：最小差值一定出現在長度 1 的子字串
 * 筆記：要讓 j - a 最小（j 是第一個字串子字串的結尾、a 是第二個字串子字串的開頭），任何長度大於 1 的相等子字串，其首字母配對的長度 1 子字串都有更小的差值，所以只需要考慮長度為 1 的子字串，也就是找相同字母在 firstString 的位置 i 與在 secondString 的位置 a，讓 i - a 最小；對每個字母，最佳配對一定是它在第一個字串第一次出現的位置與在第二個字串最後一次出現的位置；最後統計有幾個字母達到全局最小差值。
 */
class Solution {
public:
    int countQuadruples(string firstString, string secondString) {
        int firstPos[26], lastPos[26];
        fill(firstPos, firstPos + 26, -1);
        fill(lastPos, lastPos + 26, -1);
        for (int i = 0; i < (int)firstString.size(); i++)
            if (firstPos[firstString[i] - 'a'] == -1) firstPos[firstString[i] - 'a'] = i;   // 第一個字串中最早出現
        for (int i = 0; i < (int)secondString.size(); i++)
            lastPos[secondString[i] - 'a'] = i;                                             // 第二個字串中最晚出現
        int best = INT_MAX, count = 0;
        for (int c = 0; c < 26; c++) {
            if (firstPos[c] == -1 || lastPos[c] == -1) continue;
            int diff = firstPos[c] - lastPos[c];
            if (diff < best) {
                best = diff;
                count = 1;
            } else if (diff == best) {
                count++;
            }
        }
        return count;
    }
};
