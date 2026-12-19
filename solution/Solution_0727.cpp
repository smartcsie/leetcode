/**
 * 題目：727. Minimum Window Subsequence
 * 連結：[727. Minimum Window Subsequence](https://leetcode.com/problems/minimum-window-subsequence/)
 * 難度：Hard
 * 時間複雜度：O(N × M)
 * 空間複雜度：O(M)
 * 分類主題：dp-subsequences
 * 技巧：記錄每個前綴對應的最晚起點
 * 筆記：dp[j] 是「讓 s2 的前 j+1 個字元成為子序列」的視窗中，起點最晚的那一個；s1[i] 剛好等於 s2[j] 時 dp[j] 繼承 dp[j-1]（j = 0 時起點就是 i），j 要由大到小更新才不會用到同一輪新值，每當 dp[m-1] 有效就得到一個以 i 結尾的視窗。
 */
class Solution {
public:
    string minWindow(string s1, string s2) {
        int n = s1.size(), m = s2.size();
        vector<int> dp(m, -1);                         // dp[j]：s2[0..j] 在目前位置之前能匹配的最晚起點
        int bestLen = INT_MAX, bestStart = -1;
        for (int i = 0; i < n; i++) {
            for (int j = m - 1; j >= 0; j--) {
                if (s1[i] != s2[j]) continue;
                if (j == 0) dp[0] = i;
                else if (dp[j - 1] != -1) dp[j] = dp[j - 1];
            }
            if (dp[m - 1] != -1) {
                int len = i - dp[m - 1] + 1;
                if (len < bestLen) {                   // 嚴格小於：長度相同時保留較左邊的視窗
                    bestLen = len;
                    bestStart = dp[m - 1];
                }
            }
        }
        return bestStart == -1 ? "" : s1.substr(bestStart, bestLen);
    }
};
