/**
 * 題目：261. Graph Valid Tree
 * 連結：[261. Graph Valid Tree](https://leetcode.com/problems/graph-valid-tree/)
 * 難度：Medium
 * 時間複雜度：O(E × α(N))
 * 空間複雜度：O(N)
 * 分類主題：union-find
 * 技巧：邊數必須等於 N-1, 並查集偵測環
 * 筆記：n 個節點要成為一棵樹，必須「恰好 n-1 條邊」且「沒有環」（兩者成立就自動連通）；先檢查邊數，再用並查集逐條加邊，只要某條邊的兩端已經在同一個集合就代表出現環，回傳 false。
 */
class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if ((int)edges.size() != n - 1) return false;       // 邊數不對，不是樹
        vector<int> parent(n);
        iota(parent.begin(), parent.end(), 0);
        function<int(int)> find = [&](int x) {
            while (parent[x] != x) {
                parent[x] = parent[parent[x]];               // 路徑壓縮（隔代指向）
                x = parent[x];
            }
            return x;
        };
        for (const vector<int>& e : edges) {
            int a = find(e[0]), b = find(e[1]);
            if (a == b) return false;                        // 兩端早就連通，再加這條邊就成環
            parent[a] = b;
        }
        return true;
    }
};
