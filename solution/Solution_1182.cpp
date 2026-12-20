/**
 * 題目：1182. Shortest Distance to Target Color
 * 連結：[1182. Shortest Distance to Target Color](https://leetcode.com/problems/shortest-distance-to-target-color/)
 * 難度：Medium
 * 時間複雜度：O(N + Q)
 * 空間複雜度：O(N)
 * 分類主題：array-linear-scan
 * 技巧：預先掃描每種顏色最近的左右位置
 * 筆記：顏色只有 1、2、3 三種，所以對每種顏色各預處理一次：由左往右掃，記錄「左邊最近的該顏色位置」；由右往左掃，記錄「右邊最近的位置」；每次查詢 (i, c) 就取兩邊距離較小者，兩邊都沒有就回傳 -1（也可以對每種顏色的位置做二分搜尋，但預處理更簡單）。
 */
class Solution {
public:
    vector<int> shortestDistanceColor(vector<int>& colors, vector<vector<int>>& queries) {
        int n = colors.size();
        const int INF = 1e9;
        vector<vector<int>> toLeft(4, vector<int>(n, INF)), toRight(4, vector<int>(n, INF));
        for (int c = 1; c <= 3; c++) {
            int last = -1;
            for (int i = 0; i < n; i++) {                    // 由左往右：左邊最近的位置
                if (colors[i] == c) last = i;
                if (last != -1) toLeft[c][i] = i - last;
            }
            last = -1;
            for (int i = n - 1; i >= 0; i--) {               // 由右往左：右邊最近的位置
                if (colors[i] == c) last = i;
                if (last != -1) toRight[c][i] = last - i;
            }
        }
        vector<int> res;
        for (const vector<int>& q : queries) {
            int d = min(toLeft[q[1]][q[0]], toRight[q[1]][q[0]]);
            res.push_back(d >= INF ? -1 : d);
        }
        return res;
    }
};
