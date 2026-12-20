/**
 * 題目：616. Add Bold Tag in String
 * 連結：[616. Add Bold Tag in String](https://leetcode.com/problems/add-bold-tag-in-string/)
 * 難度：Medium
 * 時間複雜度：O(N × M × L)
 * 空間複雜度：O(N)
 * 分類主題：string
 * 技巧：先標記每個字元是否需要粗體, 再合併連續區間輸出標籤
 * 筆記：找出每個單字在字串中所有出現的位置（包含重疊的），把這些區間內的每個字元標記為「要粗體」；輸出時，一個粗體字元若前一個字元不是粗體就在前面加 <b>，若後一個字元不是粗體就在後面加 </b>，這樣重疊或相連的區間會自動合併成同一對標籤，標籤數量最少。
 */
class Solution {
public:
    string addBoldTag(string s, vector<string>& words) {
        int n = s.size();
        vector<bool> bold(n, false);
        for (const string& w : words) {
            for (size_t pos = s.find(w); pos != string::npos; pos = s.find(w, pos + 1))
                for (size_t k = 0; k < w.size(); k++) bold[pos + k] = true;   // 每次出現的範圍都標記起來
        }
        string res;
        for (int i = 0; i < n; i++) {
            if (bold[i] && (i == 0 || !bold[i - 1])) res += "<b>";
            res += s[i];
            if (bold[i] && (i == n - 1 || !bold[i + 1])) res += "</b>";
        }
        return res;
    }
};
