/**
 * 題目：2307. Check for Contradictions in Equations
 * 連結：[2307. Check for Contradictions in Equations](https://leetcode.com/problems/check-for-contradictions-in-equations/)
 * 難度：Hard
 * 時間複雜度：O(N + E)
 * 空間複雜度：O(N + E)
 * 分類主題：union-find
 * 技巧：為每個連通塊指派數值, 再逐條驗證等式
 * 筆記：每個等式 A / B = v 把兩個變數連成一條邊；每個連通塊任選一個起點設為 1，沿著邊推出其他變數的值（B = A / v、A = B × v），全部指派完後再逐條檢查 A / B 與 v 的差是否小於 1e-5，只要有一條不滿足就是有矛盾，回傳 true（注意題目問的是「有沒有矛盾」，沒有矛盾才回傳 false）。
 */
class Solution {
public:
    bool checkContradictions(vector<vector<string>>& equations, vector<double>& values) {
        unordered_map<string, int> id;
        auto getId = [&](const string& s) {
            auto it = id.find(s);
            if (it != id.end()) return it->second;
            int k = id.size();
            id[s] = k;
            return k;
        };
        int E = equations.size();
        vector<array<int, 2>> eq(E);
        for (int i = 0; i < E; i++) eq[i] = {getId(equations[i][0]), getId(equations[i][1])};
        int n = id.size();
        vector<vector<pair<int, double>>> adj(n);            // {鄰居, 乘上去得到鄰居的值的係數}
        for (int i = 0; i < E; i++) {
            adj[eq[i][0]].push_back({eq[i][1], 1.0 / values[i]});   // B = A / v
            adj[eq[i][1]].push_back({eq[i][0], values[i]});         // A = B × v
        }
        vector<double> val(n, 0.0);
        vector<bool> vis(n, false);
        for (int s = 0; s < n; s++) {
            if (vis[s]) continue;
            vis[s] = true;
            val[s] = 1.0;                                    // 每個連通塊任選一個變數設為 1
            vector<int> st = {s};
            while (!st.empty()) {
                int u = st.back();
                st.pop_back();
                for (auto [v, f] : adj[u]) {
                    if (vis[v]) continue;
                    vis[v] = true;
                    val[v] = val[u] * f;
                    st.push_back(v);
                }
            }
        }
        for (int i = 0; i < E; i++)
            if (fabs(val[eq[i][0]] / val[eq[i][1]] - values[i]) >= 1e-5) return true;   // 與推出來的比值不符，有矛盾
        return false;
    }
};
