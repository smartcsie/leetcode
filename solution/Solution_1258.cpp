/**
 * 題目：1258. Synonymous Sentences
 * 連結：[1258. Synonymous Sentences](https://leetcode.com/problems/synonymous-sentences/)
 * 難度：Medium
 * 時間複雜度：O(K^W × W)
 * 空間複雜度：O(W)
 * 分類主題：union-find
 * 技巧：並查集分同義詞群組, 回溯展開所有組合再排序
 * 筆記：同義關係可以傳遞，所以先用並查集把同義詞分成群組，每個群組內排序；接著把句子拆成單字，屬於某個群組的單字有「群組內所有單字」可以選，其他單字只有自己，用回溯展開所有組合，最後整體再按字典序排序回傳；W 是句子單字數，K 是群組大小。
 */
class Solution {
public:
    vector<string> generateSentences(vector<vector<string>>& synonyms, string text) {
        unordered_map<string, int> id;
        vector<string> names;
        vector<int> parent;
        auto getId = [&](const string& w) {
            auto it = id.find(w);
            if (it != id.end()) return it->second;
            int k = names.size();
            id[w] = k;
            names.push_back(w);
            parent.push_back(k);
            return k;
        };
        function<int(int)> find = [&](int x) {
            while (parent[x] != x) {
                parent[x] = parent[parent[x]];
                x = parent[x];
            }
            return x;
        };
        for (const vector<string>& p : synonyms) {
            int a = find(getId(p[0])), b = find(getId(p[1]));
            if (a != b) parent[a] = b;
        }
        map<int, vector<string>> groups;                     // 群組代表 -> 群組內所有單字
        for (size_t i = 0; i < names.size(); i++) groups[find(i)].push_back(names[i]);
        for (auto& g : groups) sort(g.second.begin(), g.second.end());
        vector<string> words;
        {
            stringstream ss(text);
            string w;
            while (ss >> w) words.push_back(w);
        }
        vector<string> res;
        vector<string> cur;
        function<void(int)> dfs = [&](int i) {
            if (i == (int)words.size()) {
                string s;
                for (size_t k = 0; k < cur.size(); k++) {
                    if (k) s += ' ';
                    s += cur[k];
                }
                res.push_back(s);
                return;
            }
            auto it = id.find(words[i]);
            if (it == id.end()) {                            // 沒有同義詞，只能用原本的單字
                cur.push_back(words[i]);
                dfs(i + 1);
                cur.pop_back();
                return;
            }
            for (const string& w : groups[find(it->second)]) {
                cur.push_back(w);
                dfs(i + 1);
                cur.pop_back();
            }
        };
        dfs(0);
        sort(res.begin(), res.end());
        return res;
    }
};
