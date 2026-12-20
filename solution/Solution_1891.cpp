/**
 * 題目：1891. Cutting Ribbons
 * 連結：[1891. Cutting Ribbons](https://leetcode.com/problems/cutting-ribbons/)
 * 難度：Medium
 * 時間複雜度：O(N × log Max)
 * 空間複雜度：O(1)
 * 分類主題：binary-search-on-answer
 * 技巧：二分搜尋切出的長度, 計算能切出幾段
 * 筆記：要切出 k 段相同整數長度的緞帶，長度越長能切出的段數越少，所以對長度二分搜尋最大可行值：長度為 L 時每條緞帶能切出 ribbon / L 段，加總後至少 k 段就可行；找不到任何可行長度（連長度 1 都切不出 k 段）就回傳 0。
 */
class Solution {
public:
    int maxLength(vector<int>& ribbons, int k) {
        int lo = 0, hi = *max_element(ribbons.begin(), ribbons.end());   // lo = 0 代表不可行
        while (lo < hi) {
            int mid = lo + (hi - lo + 1) / 2;
            long long cnt = 0;
            for (int r : ribbons) cnt += r / mid;
            if (cnt >= k) lo = mid;
            else hi = mid - 1;
        }
        return lo;
    }
};
