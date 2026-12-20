/**
 * 題目：1180. Count Substrings with Only One Distinct Letter
 * 連結：[1180. Count Substrings with Only One Distinct Letter](https://leetcode.com/problems/count-substrings-with-only-one-distinct-letter/)
 * 難度：Easy
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：string-substring
 * 技巧：連續相同字元的段, 一段長度 L 貢獻 L(L+1)/2
 * 筆記：只含一種字母的子字串一定落在某一段連續相同的字元裡；長度為 L 的一段，裡面有 L(L+1)/2 個子字串（等價於以每個位置結尾的合法子字串數量 1 + 2 + … + L）；掃描一遍，維護目前這一段的長度 run，每走一格就把 run 加進答案。
 */
class Solution {
public:
    int countLetters(string s) {
        int total = 0, run = 0;
        for (size_t i = 0; i < s.size(); i++) {
            run = (i > 0 && s[i] == s[i - 1]) ? run + 1 : 1;   // 以 i 結尾、全部字元相同的最長長度
            total += run;                                    // 這樣的子字串就有 run 個
        }
        return total;
    }
};
