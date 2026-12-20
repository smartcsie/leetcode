/**
 * 題目：582. Kill Process
 * 連結：[582. Kill Process](https://leetcode.com/problems/kill-process/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：graph-bfs
 * 技巧：建父到子的鄰接表, BFS 展開子樹
 * 筆記：殺掉一個行程時，它所有後代行程也會一起被殺，所以先用 ppid 建立「父行程 -> 子行程清單」，再從要殺的行程做 BFS（或 DFS）走遍整棵子樹，走過的就是答案（順序不限）。
 */
class Solution {
public:
    vector<int> killProcess(vector<int>& pid, vector<int>& ppid, int kill) {
        unordered_map<int, vector<int>> children;
        for (size_t i = 0; i < pid.size(); i++) children[ppid[i]].push_back(pid[i]);
        vector<int> res;
        queue<int> q;
        q.push(kill);
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            res.push_back(u);
            auto it = children.find(u);
            if (it == children.end()) continue;
            for (int v : it->second) q.push(v);
        }
        return res;
    }
};
