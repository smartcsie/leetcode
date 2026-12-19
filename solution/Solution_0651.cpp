/**
 * 題目：651. 4 Keys Keyboard
 * 連結：[651. 4 Keys Keyboard](https://leetcode.com/problems/4-keys-keyboard/)
 * 難度：Medium
 * 時間複雜度：O(N^2)
 * 空間複雜度：O(N)
 * 分類主題：dynamic-programming
 * 技巧：最後一段全選複製貼上, 枚舉分界點
 * 筆記：dp[i] 是按 i 次鍵後螢幕上最多的 A；要嘛直接再按一個 A，要嘛先用 j 次得到 dp[j]，接著 Ctrl-A、Ctrl-C 用掉 2 次，剩下 i-j-2 次全部貼上，總共變成 dp[j] × (i-j-1)。
 */
class Solution {
public:
    int maxA(int n) {
        vector<int> dp(n + 1, 0);
        for (int i = 1; i <= n; i++) {
            dp[i] = i;                                 // 全部都按 A
            for (int j = 1; j <= i - 3; j++) {         // 前 j 次得到 dp[j]，之後 全選 + 複製 + 貼上 (i - j - 2) 次
                dp[i] = max(dp[i], dp[j] * (i - j - 1));
            }
        }
        return dp[n];
    }
};
