/**
 * 題目：1065. Index Pairs of a String
 * 連結：[1065. Index Pairs of a String](https://leetcode.com/problems/index-pairs-of-a-string/)
 * 難度：Easy
 * 時間複雜度：O(N^2 × L)
 * 空間複雜度：O(W × L)
 * 分類主題：string-substring
 * 技巧：枚舉所有子字串, 用集合判斷是否在單字表中
 * 筆記：text 長度最多只有 100，直接枚舉所有起點 i 與終點 j 的子字串，若它在單字集合裡就把 [i, j] 加入答案；因為外層先走起點、內層再走終點，產生的順序天然就是題目要求的「先依 i、再依 j 由小到大」。
 */
class Solution {
public:
    vector<vector<int>> indexPairs(string text, vector<string>& words) {
        unordered_set<string> dict(words.begin(), words.end());
        vector<vector<int>> res;
        int n = text.size();
        for (int i = 0; i < n; i++)
            for (int j = i; j < n; j++)
                if (dict.count(text.substr(i, j - i + 1))) res.push_back({i, j});
        return res;
    }
};
