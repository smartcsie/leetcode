/**
 * 題目：434. Number of Segments in a String (字串中的段數)
 * 難度：簡單 (Easy)
 * 描述：計算字串中連續非空白字元組成的區段數量。
 *
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 *
 * 解法思路：
 * 一個區段的開始，必定滿足兩個條件：
 * 1. 當前字元不是空白。
 * 2. 當前字元是字串的第一個字元，或者它前一個字元是空白。
 */

class Solution {
public:
    int countSegments(string s) {
        int segments = 0;
        for(int i = 0, start = 0; i <= s.size(); i++) {
            if((i > 0 && s[i - 1] != ' ') && (i == s.size() || s[i] == ' ')) {
                segments++;
                start = i + 1;
            }
        }
        return segments;
    }
};