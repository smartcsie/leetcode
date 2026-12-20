/**
 * 題目：249. Group Shifted Strings
 * 連結：[249. Group Shifted Strings](https://leetcode.com/problems/group-shifted-strings/)
 * 難度：Medium
 * 時間複雜度：O(N × L)
 * 空間複雜度：O(N × L)
 * 分類主題：hash-table-counting
 * 技巧：把字串正規化成「第一個字母為 a」的形式當 key
 * 筆記：同一組的字串彼此只差整體平移，也就是相鄰字母的差值完全相同；把每個字串整體往回平移到第一個字母變成 'a'（用 (c - first + 26) % 26 處理環狀），得到的正規化字串就是這一組的唯一 key，用雜湊表分組即可。
 */
class Solution {
public:
    vector<vector<string>> groupStrings(vector<string>& strings) {
        unordered_map<string, vector<string>> groups;
        for (const string& s : strings) {
            string key = s;
            int shift = s[0] - 'a';
            for (char& c : key) c = 'a' + (c - 'a' - shift + 26) % 26;   // 平移後第一個字母會變成 'a'
            groups[key].push_back(s);
        }
        vector<vector<string>> res;
        for (auto& [key, g] : groups) res.push_back(move(g));
        return res;
    }
};
