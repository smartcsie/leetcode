/**
 * 題目：1136. Parallel Courses
 * 連結：[1136. Parallel Courses](https://leetcode.com/problems/parallel-courses/)
 * 難度：Medium
 * 時間複雜度：O(N + E)
 * 空間複雜度：O(N + E)
 * 分類主題：topological-sort
 * 技巧：分層拓撲排序, 層數就是學期數
 * 筆記：每學期可以修所有「先修課都已修完」的課，也就是入度為 0 的課程；用 Kahn 演算法一層一層處理，每處理完一層就是過了一個學期，最後若修完的課程數不到 n 代表有環（修不完），回傳 -1。
 */
class Solution {
public:
    int minimumSemesters(int n, vector<vector<int>>& relations) {
        vector<vector<int>> adj(n + 1);
        vector<int> indeg(n + 1, 0);
        for (const vector<int>& r : relations) {
            adj[r[0]].push_back(r[1]);                       // r[0] 是 r[1] 的先修課
            indeg[r[1]]++;
        }
        queue<int> q;
        for (int c = 1; c <= n; c++)
            if (indeg[c] == 0) q.push(c);
        int semesters = 0, taken = 0;
        while (!q.empty()) {
            semesters++;
            for (int sz = q.size(); sz > 0; sz--) {          // 這一層的課都在同一學期修
                int u = q.front();
                q.pop();
                taken++;
                for (int v : adj[u])
                    if (--indeg[v] == 0) q.push(v);
            }
        }
        return taken == n ? semesters : -1;
    }
};
