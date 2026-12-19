/**
 * 題目：1714. Sum Of Special Evenly-Spaced Elements In Array
 * 連結：[1714. Sum Of Special Evenly-Spaced Elements In Array](https://leetcode.com/problems/sum-of-special-evenly-spaced-elements-in-array/)
 * 難度：Hard
 * 時間複雜度：O((N + Q) × √N)
 * 空間複雜度：O(N + Q)
 * 分類主題：array
 * 技巧：根號分塊, 離線查詢, 隔 y 格的後綴和
 * 筆記：y 大於 √N 時，每次查詢最多只走 N / y 步，直接硬算；y 小時把同一個 y 的查詢集中，一次 O(N) 預先算出 dp[i] = nums[i] + dp[i+y]，每個查詢直接查表；兩種情況加起來都是 O(√N) 攤平。
 */
class Solution {
public:
    vector<int> solve(vector<int>& nums, vector<vector<int>>& queries) {
        const int MOD = 1000000007;
        int n = nums.size(), q = queries.size();
        int B = max(1, (int)sqrt((double)n));          // 門檻：y 大於 B 直接暴力，y 小於等於 B 用預處理
        vector<int> ans(q);
        vector<vector<pair<int, int>>> small(B + 1);   // small[y] = {x, 查詢編號}
        for (int idx = 0; idx < q; idx++) {
            int x = queries[idx][0], y = queries[idx][1];
            if (y > B) {
                long long s = 0;                       // 最多 n / y < √n 項，每項 <= 1e9，不會溢位 long long
                for (int j = x; j < n; j += y) s += nums[j];
                ans[idx] = (int)(s % MOD);
            } else {
                small[y].push_back({x, idx});          // 之後依 y 一次處理
            }
        }
        for (int y = 1; y <= B; y++) {
            if (small[y].empty()) continue;
            vector<int> dp(n);                         // dp[i] = nums[i] + nums[i+y] + nums[i+2y] + ...
            for (int i = n - 1; i >= 0; i--) {
                dp[i] = (int)((nums[i] + (i + y < n ? (long long)dp[i + y] : 0LL)) % MOD);
            }
            for (const auto& [x, idx] : small[y]) ans[idx] = dp[x];
        }
        return ans;
    }
};
