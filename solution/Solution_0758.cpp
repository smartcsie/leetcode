/**
 * 題目：758. Bold Words in String
 * 連結：[758. Bold Words in String](https://leetcode.com/problems/bold-words-in-string/)
 * 難度：Medium
 * 時間複雜度：O(N × M × L)
 * 空間複雜度：O(N)
 * 分類主題：string
 * 技巧：標記要粗體的字元, 連續的粗體字元共用一對標籤
 * 筆記：做法與 Add Bold Tag in String 相同（只是參數順序是 words 在前）：把每個關鍵字在字串中所有出現位置所涵蓋的字元標記為粗體，再掃描一次，粗體區段的開頭加 <b>、結尾加 </b>，重疊與相鄰的區段因為連續標記，自然合併成一對標籤。
 */
class Solution {
public:
    string boldWords(vector<string>& words, string s) {
        int n = s.size();
        vector<bool> bold(n, false);
        for (const string& w : words) {
            for (size_t pos = s.find(w); pos != string::npos; pos = s.find(w, pos + 1))
                for (size_t k = 0; k < w.size(); k++) bold[pos + k] = true;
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
