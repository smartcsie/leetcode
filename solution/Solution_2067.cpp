/**
 * 題目：2067. Number of Equal Count Substrings
 * 連結：[2067. Number of Equal Count Substrings](https://leetcode.com/problems/number-of-equal-count-substrings/)
 * 難度：Medium
 * 時間複雜度：O(26 × N)
 * 空間複雜度：O(1)
 * 分類主題：fixed-size-sliding-window
 * 技巧：枚舉不同字母個數 t, 視窗長度固定為 t × count
 * 筆記：子字串裡每個出現的字母都剛好出現 count 次，所以只要它有 t 種不同字母，長度就一定是 t × count；因此對 t = 1 到 26 各做一次固定長度的滑動視窗，維護視窗內「不同字母數」與「出現次數剛好等於 count 的字母數」，兩者都等於 t 就代表這個視窗是合法子字串。
 */
class Solution {
public:
    int equalCountSubstrings(string s, int count) {
        int n = s.size(), ans = 0;
        for (int t = 1; t <= 26; t++) {
            int len = t * count;
            if (len > n) break;
            int freq[26] = {};
            int distinct = 0, good = 0;                      // good：出現次數剛好是 count 的字母數
            for (int i = 0; i < n; i++) {
                int c = s[i] - 'a';                          // 加入右端
                if (freq[c]++ == 0) distinct++;
                if (freq[c] == count) good++;
                else if (freq[c] == count + 1) good--;
                if (i >= len) {                              // 移出左端
                    int d = s[i - len] - 'a';
                    if (freq[d] == count) good--;
                    else if (freq[d] == count + 1) good++;
                    if (--freq[d] == 0) distinct--;
                }
                if (i >= len - 1 && distinct == t && good == t) ans++;
            }
        }
        return ans;
    }
};
