/**
 * 題目：1152. Analyze User Website Visit Pattern
 * 連結：[1152. Analyze User Website Visit Pattern](https://leetcode.com/problems/analyze-user-website-visit-pattern/)
 * 難度：Medium
 * 時間複雜度：O(N × log N + U × V^3)
 * 空間複雜度：O(N + P)
 * 分類主題：hash-table-counting
 * 技巧：依時間分組後枚舉每個使用者的 3 元組, 用集合避免重複計次
 * 筆記：先依時間戳排序，把每個使用者造訪的網站依序放進清單；對每個使用者枚舉所有 i < j < k 的三個網站（三元組模式），先放進集合去重（同一個使用者重複出現的模式只算一次），再把每個模式的使用者數加一；最後取使用者數最多的模式，數量相同時取字典序最小，用 map 由小到大走訪並只在嚴格更大時更新即可。
 */
class Solution {
public:
    vector<string> mostVisitedPattern(vector<string>& username, vector<int>& timestamp, vector<string>& website) {
        int n = username.size();
        vector<int> order(n);
        iota(order.begin(), order.end(), 0);
        sort(order.begin(), order.end(), [&](int a, int b) { return timestamp[a] < timestamp[b]; });
        unordered_map<string, vector<string>> visits;        // 使用者 -> 依時間排序的網站
        for (int idx : order) visits[username[idx]].push_back(website[idx]);
        map<vector<string>, int> count;                      // 模式 -> 有多少使用者做過
        for (auto& [user, sites] : visits) {
            set<vector<string>> patterns;
            int m = sites.size();
            for (int i = 0; i < m; i++)
                for (int j = i + 1; j < m; j++)
                    for (int k = j + 1; k < m; k++) patterns.insert({sites[i], sites[j], sites[k]});
            for (const auto& p : patterns) count[p]++;
        }
        vector<string> best;
        int bestCount = 0;
        for (const auto& [pattern, c] : count) {             // map 由字典序小到大走訪
            if (c > bestCount) {
                bestCount = c;
                best = pattern;
            }
        }
        return best;
    }
};
