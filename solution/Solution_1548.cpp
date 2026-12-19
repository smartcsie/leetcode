/**
 * 題目：1548. The Most Similar Path in a Graph
 * 連結：[1548. The Most Similar Path in a Graph](https://leetcode.com/problems/the-most-similar-path-in-a-graph/)
 * 難度：Hard
 * 時間複雜度：O(M × E)
 * 空間複雜度：O(M × N)
 * 分類主題：dynamic-programming
 * 技巧：逐步 DP, 記錄前驅還原路徑
 * 筆記：dp[i][v] 是目標路徑前 i+1 個名字對應到「第 i 步走到城市 v」的最小編輯距離，從相鄰城市轉移並在名字不同時加 1；最後挑最小的終點並用前驅陣列倒推整條路徑，M 是目標路徑長度，E 是道路數。
 */
class Solution {
public:
    vector<int> mostSimilar(int n, vector<vector<int>>& roads, vector<string>& names, vector<string>& targetPath) {
        int m = targetPath.size();
        vector<vector<int>> adj(n);
        for (const vector<int>& r : roads) {
            adj[r[0]].push_back(r[1]);
            adj[r[1]].push_back(r[0]);
        }
        const int INF = INT_MAX / 2;
        vector<vector<int>> dp(m, vector<int>(n, INF));
        vector<vector<int>> from(m, vector<int>(n, -1));
        for (int v = 0; v < n; v++) dp[0][v] = (names[v] != targetPath[0]);
        for (int i = 1; i < m; i++) {
            for (int v = 0; v < n; v++) {
                int diff = (names[v] != targetPath[i]);
                for (int u : adj[v]) {                 // 上一步一定在 v 的鄰居
                    if (dp[i - 1][u] + diff < dp[i][v]) {
                        dp[i][v] = dp[i - 1][u] + diff;
                        from[i][v] = u;
                    }
                }
            }
        }
        int cur = min_element(dp[m - 1].begin(), dp[m - 1].end()) - dp[m - 1].begin();
        vector<int> path(m);
        for (int i = m - 1; i >= 0; i--) {             // 由終點往回走
            path[i] = cur;
            cur = from[i][cur];
        }
        return path;
    }
};
