/**
 * 題目：2297. Jump Game VIII
 * 連結：[2297. Jump Game VIII](https://leetcode.com/problems/jump-game-viii/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：dynamic-programming
 * 技巧：單調堆疊找下一個大於等於與下一個更小, 最短路 DP
 * 筆記：從 i 能跳的位置其實只有兩個：右邊第一個不小於 nums[i] 的位置（中間都比較小），以及右邊第一個小於 nums[i] 的位置（中間都不小於它）；用單調堆疊各找一次，再由左往右做最短路 DP 即可。
 */
class Solution {
public:
    long long minCost(vector<int>& nums, vector<int>& costs) {
        int n = nums.size();
        vector<int> nextGE(n, -1), nextLess(n, -1);    // 右邊第一個 >= nums[i] 的位置、第一個 < nums[i] 的位置
        vector<int> st;
        for (int j = 0; j < n; j++) {
            while (!st.empty() && nums[st.back()] <= nums[j]) { nextGE[st.back()] = j; st.pop_back(); }
            st.push_back(j);
        }
        st.clear();
        for (int j = 0; j < n; j++) {
            while (!st.empty() && nums[st.back()] > nums[j]) { nextLess[st.back()] = j; st.pop_back(); }
            st.push_back(j);
        }
        const long long INF = LLONG_MAX / 4;
        vector<long long> dp(n, INF);
        dp[0] = 0;                                     // 起點不用付費
        for (int i = 0; i < n; i++) {
            if (dp[i] == INF) continue;
            for (int t : {nextGE[i], nextLess[i]}) {
                if (t != -1) dp[t] = min(dp[t], dp[i] + costs[t]);   // 跳到 t 要付 costs[t]
            }
        }
        return dp[n - 1];
    }
};
