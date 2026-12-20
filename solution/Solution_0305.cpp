/**
 * 題目：305. Number of Islands II
 * 連結：[305. Number of Islands II](https://leetcode.com/problems/number-of-islands-ii/)
 * 難度：Hard
 * 時間複雜度：O(K × α(M × N))
 * 空間複雜度：O(M × N)
 * 分類主題：union-find
 * 技巧：並查集動態加點, 每合併一次島嶼數減一
 * 筆記：每次新增一塊陸地，先把島嶼數加 1，再和上下左右已經是陸地的鄰居合併，每成功合併一次（兩邊原本不在同一個集合）島嶼數就減 1；同一個位置重複出現時要直接沿用上一次的答案，不能重複計算。
 */
class Solution {
public:
    vector<int> numIslands2(int m, int n, vector<vector<int>>& positions) {
        vector<int> parent(m * n, -1);                       // -1 代表還是海水
        auto find = [&](int x) {
            while (parent[x] != x) {
                parent[x] = parent[parent[x]];
                x = parent[x];
            }
            return x;
        };
        const int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};
        vector<int> res;
        int count = 0;
        for (const vector<int>& p : positions) {
            int id = p[0] * n + p[1];
            if (parent[id] != -1) {                          // 這格已經是陸地，答案不變
                res.push_back(count);
                continue;
            }
            parent[id] = id;
            count++;
            for (int d = 0; d < 4; d++) {
                int nx = p[0] + dx[d], ny = p[1] + dy[d];
                if (nx < 0 || ny < 0 || nx >= m || ny >= n) continue;
                int nid = nx * n + ny;
                if (parent[nid] == -1) continue;             // 鄰居是海水
                int a = find(id), b = find(nid);
                if (a != b) {
                    parent[a] = b;                           // 兩座島合併成一座
                    count--;
                }
            }
            res.push_back(count);
        }
        return res;
    }
};
