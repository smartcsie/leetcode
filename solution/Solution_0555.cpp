/**
 * 題目：555. Split Concatenated Strings
 * 連結：[555. Split Concatenated Strings](https://leetcode.com/problems/split-concatenated-strings/)
 * 難度：Medium
 * 時間複雜度：O(L^2)
 * 空間複雜度：O(L)
 * 分類主題：string
 * 技巧：其他字串取較大的方向, 枚舉在哪個字串的哪個位置切開
 * 筆記：字串連成一個環後從某處切開並展開成一般字串，求字典序最大的結果；對沒有被切開的字串，一定選擇「原字串與反轉字串中較大的那個」；所以枚舉切在第 i 個字串的哪個版本（原本或反轉）、哪個位置 k，結果就是「該字串從 k 開始的後半 + 後面所有字串的最佳版本 + 前面所有字串的最佳版本 + 該字串 k 之前的前半」，取所有情況的最大值；L 是所有字串總長度。
 */
class Solution {
public:
    string splitLoopedString(vector<string>& strs) {
        int n = strs.size();
        vector<string> best(n);                              // 每個字串在「沒被切開」時最好的方向
        for (int i = 0; i < n; i++) {
            string r(strs[i].rbegin(), strs[i].rend());
            best[i] = max(strs[i], r);
        }
        string ans;
        for (int i = 0; i < n; i++) {
            string rest;                                     // 繞一圈回到第 i 個字串之前的所有字串
            for (int j = i + 1; j < n; j++) rest += best[j];
            for (int j = 0; j < i; j++) rest += best[j];
            string rev(strs[i].rbegin(), strs[i].rend());
            for (const string& v : {strs[i], rev}) {
                for (size_t k = 0; k < v.size(); k++) {
                    string cand = v.substr(k) + rest + v.substr(0, k);
                    ans = max(ans, cand);
                }
            }
        }
        return ans;
    }
};
