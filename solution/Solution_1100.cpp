/**
 * 題目：1100. Find K-Length Substrings With No Repeated Characters
 * 連結：[1100. Find K-Length Substrings With No Repeated Characters](https://leetcode.com/problems/find-k-length-substrings-with-no-repeated-characters/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：fixed-size-sliding-window
 * 技巧：計數陣列, repeated 變數
 * 筆記：固定長度 k 的視窗，用 repeated 記錄「出現 2 次以上的字母種類數」，等於 0 就代表視窗內沒有重複；k 大於 26 時不可能有答案，直接回傳 0。
 */
class Solution {
public:
    int numKLenSubstrNoRepeats(string s, int k) {
        int n = s.size();
        if (k > 26 || k > n) return 0;                 // 只有 26 個字母，長度超過 26 一定重複
        array<int, 26> cnt{};
        int repeated = 0;                              // 視窗內出現次數 >= 2 的字母種類數
        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (++cnt[s[i] - 'a'] == 2) repeated++;    // 剛好變成 2 次：開始重複
            if (i >= k) {                              // 視窗超過 k，把最左邊的移出
                if (cnt[s[i - k] - 'a']-- == 2) repeated--;   // 從 2 次降到 1 次：不再重複
            }
            if (i >= k - 1 && repeated == 0) ans++;    // 視窗已滿 k 個而且沒有重複
        }
        return ans;
    }
};
