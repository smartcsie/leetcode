/**
 * 題目：1698. Number of Distinct Substrings in a String
 * 連結：[1698. Number of Distinct Substrings in a String](https://leetcode.com/problems/number-of-distinct-substrings-in-a-string/)
 * 難度：Medium
 * 時間複雜度：O(N^2 × log N)
 * 空間複雜度：O(N)
 * 分類主題：string-substring
 * 技巧：後綴排序, 總子字串數減去相鄰後綴的最長公共前綴
 * 筆記：每個子字串都是某個後綴的前綴，把所有後綴排序後，每個後綴貢獻的「新」前綴數量是它的長度減去它與前一個後綴的最長公共前綴（LCP），因為那些共同前綴先前已經被算過了；所以不同子字串數 = 所有後綴長度總和 − 相鄰排序後綴的 LCP 總和；字串長度最多 500，直接用字串比較排序即可。
 */
class Solution {
public:
    int countDistinct(string s) {
        int n = s.size();
        vector<int> sa(n);
        iota(sa.begin(), sa.end(), 0);
        sort(sa.begin(), sa.end(), [&](int a, int b) { return s.compare(a, string::npos, s, b, string::npos) < 0; });
        int total = n * (n + 1) / 2;                         // 所有（含重複）子字串的數量
        for (int i = 1; i < n; i++) {
            int a = sa[i - 1], b = sa[i], lcp = 0;
            while (a + lcp < n && b + lcp < n && s[a + lcp] == s[b + lcp]) lcp++;
            total -= lcp;                                    // 與前一個後綴共用的前綴不重複計算
        }
        return total;
    }
};
