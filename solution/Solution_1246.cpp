/**
 * 題目：1246. Palindrome Removal
 * 連結：[1246. Palindrome Removal](https://leetcode.com/problems/palindrome-removal/)
 * 難度：Hard
 * 時間複雜度：O(N^3)
 * 空間複雜度：O(N^2)
 * 分類主題：dp-interval
 * 技巧：區間 DP, 第一個元素的三種處理方式
 * 筆記：dp[i][j] 是清空 arr[i..j] 的最少次數；arr[i] 可以自己單獨刪（1 + dp[i+1][j]）、與緊鄰的相同元素一起刪，或和某個相同的 arr[k] 當回文的兩端——先把中間 i+1..k-1 清空，arr[i] 與 arr[k] 就會變成相鄰而一起被刪掉，所以成本是 dp[i+1][k-1] + dp[k+1][j]。
 */
class Solution {
public:
    int minimumMoves(vector<int>& arr) {
        int n = arr.size();
        vector<vector<int>> dp(n + 2, vector<int>(n + 2, 0));
        auto get = [&](int i, int j) { return i > j ? 0 : dp[i][j]; };   // 空區間成本是 0
        for (int len = 1; len <= n; len++) {
            for (int i = 0; i + len - 1 < n; i++) {
                int j = i + len - 1;
                int best = 1 + get(i + 1, j);                            // arr[i] 自己刪一次
                if (i + 1 <= j && arr[i] == arr[i + 1]) best = min(best, 1 + get(i + 2, j));   // 兩個相同的相鄰元素一起刪
                for (int k = i + 2; k <= j; k++) {
                    if (arr[i] == arr[k]) best = min(best, get(i + 1, k - 1) + get(k + 1, j));
                }
                dp[i][j] = best;
            }
        }
        return dp[0][n - 1];
    }
};
