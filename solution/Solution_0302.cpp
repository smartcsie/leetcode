/**
 * 題目：302. Smallest Rectangle Enclosing Black Pixels
 * 連結：[302. Smallest Rectangle Enclosing Black Pixels](https://leetcode.com/problems/smallest-rectangle-enclosing-black-pixels/)
 * 難度：Hard
 * 時間複雜度：O(M × log N + N × log M)
 * 空間複雜度：O(1)
 * 分類主題：binary-search
 * 技巧：黑色像素連通, 各邊界的列/行是否含黑色具有單調性
 * 筆記：黑色像素全部連通且 (x, y) 一定是黑的，所以「含有黑色像素的列」會形成一段連續的區間並包含第 x 列，行也一樣；對上邊界，在 [0, x] 內二分搜尋第一個含黑色的列；對下邊界，在 [x, m-1] 內找最後一個含黑色的列，左右邊界同理對行二分；每次判斷一列或一行是否含黑色要掃一遍，所以是 O(M log N + N log M)，最後面積就是長乘寬。
 */
class Solution {
public:
    int minArea(vector<vector<char>>& image, int x, int y) {
        int m = image.size(), n = image[0].size();
        auto rowHas = [&](int r) {
            for (int c = 0; c < n; c++)
                if (image[r][c] == '1') return true;
            return false;
        };
        auto colHas = [&](int c) {
            for (int r = 0; r < m; r++)
                if (image[r][c] == '1') return true;
            return false;
        };
        int lo = 0, hi = x;                                  // 上邊界：第一個含黑色的列
        while (lo < hi) {
            int mid = (lo + hi) / 2;
            if (rowHas(mid)) hi = mid;
            else lo = mid + 1;
        }
        int top = lo;
        lo = x;
        hi = m - 1;                                          // 下邊界：最後一個含黑色的列
        while (lo < hi) {
            int mid = (lo + hi + 1) / 2;
            if (rowHas(mid)) lo = mid;
            else hi = mid - 1;
        }
        int bottom = lo;
        lo = 0;
        hi = y;                                              // 左邊界：第一個含黑色的行
        while (lo < hi) {
            int mid = (lo + hi) / 2;
            if (colHas(mid)) hi = mid;
            else lo = mid + 1;
        }
        int left = lo;
        lo = y;
        hi = n - 1;                                          // 右邊界：最後一個含黑色的行
        while (lo < hi) {
            int mid = (lo + hi + 1) / 2;
            if (colHas(mid)) lo = mid;
            else hi = mid - 1;
        }
        int right = lo;
        return (bottom - top + 1) * (right - left + 1);
    }
};
