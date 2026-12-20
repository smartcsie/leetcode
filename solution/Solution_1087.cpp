/**
 * 題目：1087. Brace Expansion
 * 連結：[1087. Brace Expansion](https://leetcode.com/problems/brace-expansion/)
 * 難度：Medium
 * 時間複雜度：O(K^G × G)
 * 空間複雜度：O(G)
 * 分類主題：backtracking-combination
 * 技巧：先切成群組, 每群組排序後做笛卡兒積
 * 筆記：把字串切成若干「群組」，大括號內是可選的字母、其餘字母是只有一個選擇的群組；每個群組內先排序，再依序從每個群組挑一個字母做深度優先組合，產生的結果自然就是字典序由小到大；G 是群組數、K 是每個群組的選項數。
 */
class Solution {
public:
    vector<string> expand(string s) {
        vector<string> groups;
        int i = 0;
        while (i < (int)s.size()) {
            if (s[i] == '{') {
                string g;
                i++;
                while (s[i] != '}') {
                    if (s[i] != ',') g += s[i];
                    i++;
                }
                i++;                                   // 跳過右大括號
                sort(g.begin(), g.end());              // 群組內先排序，輸出就會是字典序
                groups.push_back(g);
            } else {
                groups.push_back(string(1, s[i]));
                i++;
            }
        }
        vector<string> res;
        string cur;
        function<void(int)> dfs = [&](int idx) {
            if (idx == (int)groups.size()) { res.push_back(cur); return; }
            for (char c : groups[idx]) {
                cur.push_back(c);
                dfs(idx + 1);
                cur.pop_back();
            }
        };
        dfs(0);
        return res;
    }
};
