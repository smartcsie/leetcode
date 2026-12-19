/**
 * 題目：2184. Number of Ways to Build Sturdy Brick Wall
 * 連結：[2184. Number of Ways to Build Sturdy Brick Wall](https://leetcode.com/problems/number-of-ways-to-build-sturdy-brick-wall/)
 * 難度：Medium
 * 時間複雜度：O(R^2 × H)
 * 空間複雜度：O(R^2)
 * 分類主題：dp-bitmask
 * 技巧：每列用接縫位置的 mask 表示, 相鄰列接縫不可重疊
 * 筆記：先用 DFS 列出一列所有可能的鋪法，並用 mask 記下磚塊之間的接縫位置（不含兩端）；相鄰兩列的 mask 互相 AND 必須為 0 才算牢固，再一層一層做 DP 累加方法數；R 是一列的鋪法數，寬度最多 10 所以最多 512 種。
 */
class Solution {
public:
    int buildWall(int height, int width, vector<int>& bricks) {
        const int MOD = 1000000007;
        vector<int> rows;                              // 每一種鋪法的接縫 mask（第 p 個 bit 代表在位置 p 有接縫）
        function<void(int, int)> gen = [&](int pos, int mask) {
            if (pos == width) { rows.push_back(mask); return; }
            for (int b : bricks) {
                if (pos + b > width) continue;
                gen(pos + b, pos + b < width ? (mask | (1 << (pos + b))) : mask);   // 最右邊的端點不算接縫
            }
        };
        gen(0, 0);
        int R = rows.size();
        if (R == 0) return 0;
        vector<vector<int>> compatible(R);             // 哪些鋪法可以疊在這個鋪法上面
        for (int a = 0; a < R; a++)
            for (int b = 0; b < R; b++)
                if ((rows[a] & rows[b]) == 0) compatible[a].push_back(b);
        vector<long long> dp(R, 1);                    // dp[a]：最上面一列是 a 的方法數（目前只有一列）
        for (int h = 2; h <= height; h++) {
            vector<long long> next(R, 0);
            for (int a = 0; a < R; a++)
                for (int b : compatible[a]) next[b] = (next[b] + dp[a]) % MOD;
            dp = next;
        }
        long long ans = 0;
        for (long long v : dp) ans = (ans + v) % MOD;
        return (int)ans;
    }
};
