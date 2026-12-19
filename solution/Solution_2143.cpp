/**
 * 題目：2143. Choose Numbers From Two Arrays in Range
 * 連結：[2143. Choose Numbers From Two Arrays in Range](https://leetcode.com/problems/choose-numbers-from-two-arrays-in-range/)
 * 難度：Hard
 * 時間複雜度：O(N × S)
 * 空間複雜度：O(S)
 * 分類主題：dp-knapsack
 * 技巧：差值當狀態, 以每個位置結尾統計
 * 筆記：區間內每個位置從 nums1 取 +a、從 nums2 取 -b，總和為 0 就是平衡；dp[d] 是「以目前位置結尾、差值為 d」的選法數（起點可以是任何位置），每個位置更新後把 dp[0] 累加進答案；S 是所有位置兩者較大值的總和，也是差值的範圍。
 */
class Solution {
public:
    int countSubranges(vector<int>& nums1, vector<int>& nums2) {
        const int MOD = 1000000007;
        int n = nums1.size();
        int total = 0;
        for (int i = 0; i < n; i++) total += max(nums1[i], nums2[i]);
        int off = total;                               // 差值 d 存在 dp[d + off]
        vector<int> dp(2 * total + 1, 0), next(2 * total + 1, 0);
        int reach = 0;                                 // 目前差值可能出現的範圍 [-reach, reach]
        long long ans = 0;
        for (int i = 0; i < n; i++) {
            int a = nums1[i], b = nums2[i];
            int nr = reach + max(a, b);
            for (int d = -nr; d <= nr; d++) next[d + off] = 0;
            for (int d = -reach; d <= reach; d++) {
                int v = dp[d + off];
                if (!v) continue;
                next[d + a + off] = (next[d + a + off] + v) % MOD;   // 這個位置取 nums1
                next[d - b + off] = (next[d - b + off] + v) % MOD;   // 這個位置取 nums2
            }
            next[a + off] = (next[a + off] + 1) % MOD;               // 從這個位置重新開始：取 nums1
            next[-b + off] = (next[-b + off] + 1) % MOD;             // 從這個位置重新開始：取 nums2
            ans = (ans + next[off]) % MOD;                           // 差值為 0 的平衡區間
            swap(dp, next);
            reach = nr;
        }
        return (int)ans;
    }
};
