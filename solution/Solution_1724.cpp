/**
 * 題目：1724. Checking Existence of Edge Length Limited Paths II
 * 連結：[1724. Checking Existence of Edge Length Limited Paths II](https://leetcode.com/problems/checking-existence-of-edge-length-limited-paths-ii/)
 * 難度：Hard
 * 時間複雜度：O(E × log E + (N + Q) × log N)
 * 空間複雜度：O(N × log N)
 * 分類主題：union-find
 * 技巧：最小生成森林 + 倍增法查路徑最大邊
 * 筆記：兩點之間是否存在「所有邊都小於 limit」的路徑，等價於它們在最小生成森林上的路徑「最大邊」是否小於 limit（最小生成樹路徑會讓最大邊盡可能小）；建構時用 Kruskal 建出森林，再用倍增表記錄每個節點往上 2^k 層的祖先與這段路徑的最大邊，查詢時先確認兩點同一棵樹，再把兩點提升到同一深度後一起往上找 LCA，過程中取最大邊比較即可。
 */
class DistanceLimitedPathsExist {
    static const int LOG = 15;
    vector<vector<int>> up, mx;                              // up[k][v]：往上 2^k 層的祖先；mx[k][v]：這段路徑的最大邊
    vector<int> depth, root;
public:
    DistanceLimitedPathsExist(int n, vector<vector<int>>& edgeList) {
        vector<vector<int>> edges = edgeList;
        sort(edges.begin(), edges.end(), [](const vector<int>& a, const vector<int>& b) { return a[2] < b[2]; });
        vector<int> parent(n);
        iota(parent.begin(), parent.end(), 0);
        function<int(int)> find = [&](int x) {
            while (parent[x] != x) {
                parent[x] = parent[parent[x]];
                x = parent[x];
            }
            return x;
        };
        vector<vector<pair<int, int>>> g(n);                 // 最小生成森林
        for (const vector<int>& e : edges) {
            int a = find(e[0]), b = find(e[1]);
            if (a == b) continue;
            parent[a] = b;
            g[e[0]].push_back({e[1], e[2]});
            g[e[1]].push_back({e[0], e[2]});
        }
        up.assign(LOG, vector<int>(n, 0));
        mx.assign(LOG, vector<int>(n, 0));
        depth.assign(n, 0);
        root.assign(n, -1);
        for (int r = 0; r < n; r++) {
            if (root[r] != -1) continue;
            root[r] = r;
            up[0][r] = r;                                    // 根的父節點指向自己
            vector<int> st = {r};
            while (!st.empty()) {                            // 用堆疊避免遞迴太深
                int u = st.back();
                st.pop_back();
                for (auto [v, w] : g[u]) {
                    if (root[v] != -1) continue;
                    root[v] = r;
                    depth[v] = depth[u] + 1;
                    up[0][v] = u;
                    mx[0][v] = w;
                    st.push_back(v);
                }
            }
        }
        for (int k = 1; k < LOG; k++) {
            for (int v = 0; v < n; v++) {
                int mid = up[k - 1][v];
                up[k][v] = up[k - 1][mid];
                mx[k][v] = max(mx[k - 1][v], mx[k - 1][mid]);
            }
        }
    }

    bool query(int p, int q, int limit) {
        if (root[p] != root[q]) return false;                // 不在同一棵樹，一定不連通
        int best = 0;
        if (depth[p] < depth[q]) swap(p, q);
        int diff = depth[p] - depth[q];
        for (int k = 0; k < LOG; k++) {
            if (diff >> k & 1) {
                best = max(best, mx[k][p]);
                p = up[k][p];
            }
        }
        if (p != q) {
            for (int k = LOG - 1; k >= 0; k--) {
                if (up[k][p] != up[k][q]) {
                    best = max({best, mx[k][p], mx[k][q]});
                    p = up[k][p];
                    q = up[k][q];
                }
            }
            best = max({best, mx[0][p], mx[0][q]});          // 最後再往上一步就是 LCA
        }
        return best < limit;
    }
};
