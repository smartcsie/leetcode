/**
 * 題目：323. Number of Connected Components in an Undirected Graph
 * 連結：[323. Number of Connected Components in an Undirected Graph](https://leetcode.com/problems/number-of-connected-components-in-an-undirected-graph/)
 * 難度：Medium
 * 時間複雜度：O(E × α(N))
 * 空間複雜度：O(N)
 * 分類主題：union-find
 * 技巧：並查集, 每成功合併一次連通塊減一
 * 筆記：一開始每個節點都是獨立的連通塊（共 n 個），每加入一條邊，若兩端原本屬於不同的集合就合併並讓連通塊數減 1，最後剩下的數字就是答案。
 */
class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<int> parent(n);
        iota(parent.begin(), parent.end(), 0);
        function<int(int)> find = [&](int x) {
            while (parent[x] != x) {
                parent[x] = parent[parent[x]];
                x = parent[x];
            }
            return x;
        };
        int count = n;
        for (const vector<int>& e : edges) {
            int a = find(e[0]), b = find(e[1]);
            if (a != b) {
                parent[a] = b;
                count--;
            }
        }
        return count;
    }
};
