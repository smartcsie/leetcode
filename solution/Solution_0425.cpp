/**
 * 題目：425. Word Squares
 * 連結：[425. Word Squares](https://leetcode.com/problems/word-squares/)
 * 難度：Hard
 * 時間複雜度：O(N × 26^L)
 * 空間複雜度：O(N × L)
 * 分類主題：backtracking-constraint
 * 技巧：前綴表, 第 k 列必須以前面各列第 k 個字元開頭
 * 筆記：字詞方陣是對稱的，所以第 k 列的前 k 個字元已經由前面 k 列決定（等於前面每一列的第 k 個字元）；預先建立「前綴 -> 單字清單」的表，回溯時用這個前綴快速找出所有可以放在下一列的單字。
 */
class Solution {
public:
    vector<vector<string>> wordSquares(vector<string>& words) {
        int n = words[0].size();
        unordered_map<string, vector<int>> byPrefix;   // 前綴 -> 以它開頭的單字編號
        for (int idx = 0; idx < (int)words.size(); idx++) {
            for (int l = 0; l < n; l++) byPrefix[words[idx].substr(0, l)].push_back(idx);   // 包含空前綴
        }
        vector<vector<string>> res;
        vector<string> cur;
        function<void()> dfs = [&]() {
            if ((int)cur.size() == n) { res.push_back(cur); return; }
            int row = cur.size();
            string prefix;
            for (const string& w : cur) prefix += w[row];   // 下一列的前綴 = 前面每一列的第 row 個字元
            auto it = byPrefix.find(prefix);
            if (it == byPrefix.end()) return;
            for (int idx : it->second) {
                cur.push_back(words[idx]);
                dfs();
                cur.pop_back();
            }
        };
        dfs();
        return res;
    }
};
