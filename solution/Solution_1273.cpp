/**
 * 題目：1273. Delete Tree Nodes
 * 連結：[1273. Delete Tree Nodes](https://leetcode.com/problems/delete-tree-nodes/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：tree-dfs-global
 * 技巧：後序 DFS 回傳子樹和與節點數
 * 筆記：先用 parent 陣列建出每個節點的子節點清單，再用後序 DFS 計算每棵子樹的「值總和」與「剩下的節點數」；某棵子樹的總和是 0 就整棵移除（節點數記為 0），所以父節點累加的是移除之後的結果。
 */
class Solution {
public:
    int deleteTreeNodes(int nodes, vector<int>& parent, vector<int>& value) {
        vector<vector<int>> children(nodes);
        for (int i = 0; i < nodes; i++) {
            if (parent[i] != -1) children[parent[i]].push_back(i);
        }
        function<pair<long long, int>(int)> dfs = [&](int u) -> pair<long long, int> {
            long long sum = value[u];
            int count = 1;                             // 這個節點自己
            for (int c : children[u]) {
                auto [childSum, childCount] = dfs(c);
                sum += childSum;
                count += childCount;
            }
            if (sum == 0) count = 0;                   // 整棵子樹總和是 0：全部移除
            return {sum, count};
        };
        return dfs(0).second;
    }
};
