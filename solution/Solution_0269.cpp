/**
 * 題目：269. Alien Dictionary
 * 連結：[269. Alien Dictionary](https://leetcode.com/problems/alien-dictionary/)
 * 難度：Hard
 * 時間複雜度：O(C)
 * 空間複雜度：O(1)
 * 分類主題：topological-sort
 * 技巧：相鄰單字找第一個不同字元建邊, 拓撲排序
 * 筆記：字典序只能從「相鄰兩個單字第一個不同的字元」得到順序關係（前者字元排在後者前面），把這些關係建成有向圖後做拓撲排序；若出現環，或是前面的單字比後面的單字長且後者是前者的前綴（例如 abc 排在 ab 前面），代表順序矛盾，回傳空字串；C 是所有單字的總字元數。
 */
class Solution {
public:
    string alienOrder(vector<string>& words) {
        vector<set<int>> adj(26);
        vector<int> indeg(26, 0);
        vector<bool> present(26, false);
        for (const string& w : words)
            for (char c : w) present[c - 'a'] = true;        // 出現過的字母都要出現在答案裡
        for (size_t i = 0; i + 1 < words.size(); i++) {
            const string& a = words[i];
            const string& b = words[i + 1];
            size_t k = 0, m = min(a.size(), b.size());
            while (k < m && a[k] == b[k]) k++;
            if (k == m) {                                    // 其中一個是另一個的前綴
                if (a.size() > b.size()) return "";          // 長的排在短的前面，不合法
                continue;
            }
            if (adj[a[k] - 'a'].insert(b[k] - 'a').second) indeg[b[k] - 'a']++;   // a[k] 排在 b[k] 前面
        }
        queue<int> q;
        int total = 0;
        for (int c = 0; c < 26; c++) {
            if (!present[c]) continue;
            total++;
            if (indeg[c] == 0) q.push(c);
        }
        string res;
        while (!q.empty()) {
            int c = q.front();
            q.pop();
            res += (char)('a' + c);
            for (int nx : adj[c])
                if (--indeg[nx] == 0) q.push(nx);
        }
        return (int)res.size() == total ? res : "";          // 沒排完代表有環
    }
};
