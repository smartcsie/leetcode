/**
 * 題目：1933. Check if String Is Decomposable Into Value-Equal Substrings
 * 連結：[1933. Check if String Is Decomposable Into Value-Equal Substrings](https://leetcode.com/problems/check-if-string-is-decomposable-into-value-equal-substrings/)
 * 難度：Easy
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：string
 * 技巧：每一段連續相同字元的長度對 3 取餘數
 * 筆記：要把字串切成長度為 3 的相同字元子字串，且恰好有一個長度為 2 的子字串；相同字元的連續段彼此獨立：段長除以 3 的餘數必須是 0 或 2（餘 1 無法由 3 與唯一一個 2 湊出——例如 4 需要兩個 2）；餘 2 的段需要用掉那唯一的一個 2，所以餘數為 2 的段恰好要有一個。
 */
class Solution {
public:
    bool isDecomposable(string s) {
        int n = s.size(), twos = 0;
        for (int i = 0; i < n;) {
            int j = i;
            while (j < n && s[j] == s[i]) j++;
            int rem = (j - i) % 3;
            if (rem == 1) return false;                      // 餘 1 無法湊成
            if (rem == 2 && ++twos > 1) return false;        // 長度 2 的子字串只能出現一次
            i = j;
        }
        return twos == 1;
    }
};
