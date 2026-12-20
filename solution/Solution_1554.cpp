/**
 * 題目：1554. Strings Differ by One Character
 * 連結：[1554. Strings Differ by One Character](https://leetcode.com/problems/strings-differ-by-one-character/)
 * 難度：Medium
 * 時間複雜度：O(N × L)
 * 空間複雜度：O(N × L)
 * 分類主題：hash-table-counting
 * 技巧：每個位置換成萬用字元後放進集合偵測重複
 * 筆記：兩個長度相同的不同字串只差一個字元，等價於「把某個相同位置換成萬用字元 '*' 之後兩者變成同一個字串」；對每個字串的每個位置產生一個遮罩後的版本，丟進集合，若某個遮罩版本已經存在就代表有兩個字串只差那個位置（題目保證字串彼此不同）。
 */
class Solution {
public:
    bool differByOne(vector<string>& dict) {
        unordered_set<string> seen;
        for (const string& w : dict) {
            string t = w;
            for (size_t i = 0; i < t.size(); i++) {
                char keep = t[i];
                t[i] = '*';                                  // 這個位置當作萬用字元
                if (!seen.insert(t).second) return true;     // 已經有別的字串遮罩後長得一樣
                t[i] = keep;
            }
        }
        return false;
    }
};
