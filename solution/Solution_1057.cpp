/**
 * 題目：1057. Campus Bikes
 * 連結：[1057. Campus Bikes](https://leetcode.com/problems/campus-bikes/)
 * 難度：Medium
 * 時間複雜度：O(N × M)
 * 空間複雜度：O(N × M)
 * 分類主題：sorting-bucket-sort
 * 技巧：曼哈頓距離最大只有 1998, 用桶排序按距離分組
 * 筆記：題目要求每次挑「距離最小，距離相同則工人編號最小，再相同則腳踏車編號最小」的配對；距離的範圍很小（最多 1998），所以把所有配對依距離放進桶子，由於產生配對時就是先工人後腳踏車的順序，桶內天然已排好序，依序掃描桶子，遇到工人與腳踏車都還沒被分配就配對。
 */
class Solution {
public:
    vector<int> assignBikes(vector<vector<int>>& workers, vector<vector<int>>& bikes) {
        int n = workers.size(), m = bikes.size();
        vector<vector<pair<int, int>>> bucket(2001);
        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++) {
                int d = abs(workers[i][0] - bikes[j][0]) + abs(workers[i][1] - bikes[j][1]);
                bucket[d].push_back({i, j});                 // 先工人後腳踏車的順序放入，桶內已排序
            }
        vector<int> res(n, -1);
        vector<bool> used(m, false);
        int assigned = 0;
        for (int d = 0; d <= 2000 && assigned < n; d++) {
            for (auto& [i, j] : bucket[d]) {
                if (res[i] == -1 && !used[j]) {
                    res[i] = j;
                    used[j] = true;
                    assigned++;
                }
            }
        }
        return res;
    }
};
