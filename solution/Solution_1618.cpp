/**
 * 題目：1618. Maximum Font to Fit a Sentence in a Screen
 * 連結：[1618. Maximum Font to Fit a Sentence in a Screen](https://leetcode.com/problems/maximum-font-to-fit-a-sentence-in-a-screen/)
 * 難度：Medium
 * 時間複雜度：O(L × log F)
 * 空間複雜度：O(1)
 * 分類主題：binary-search-on-answer
 * 技巧：字型越大越放不下, 對字型清單二分搜尋
 * 筆記：字型由小到大排序，字型越大每個字元的寬度與高度都不會變小，所以「能否放進螢幕」具有單調性；對字型清單二分搜尋最大的可行字型：先檢查高度不超過 h，再把整段文字所有字元的寬度加總（超過 w 就可以提早結束），可行就記錄並往大的字型找，否則往小的找，都不行回傳 -1。
 */
/**
 * // This is the FontInfo's API interface.
 * // You should not implement it, or speculate about its implementation
 * class FontInfo {
 *   public:
 *     // Return the width of char ch when fontSize is used.
 *     int getWidth(int fontSize, char ch);
 *
 *     // Return Height of any char when fontSize is used.
 *     int getHeight(int fontSize)
 * };
 */
class Solution {
public:
    int maxFont(string text, int w, int h, vector<int>& fonts, FontInfo fontInfo) {
        auto fits = [&](int font) {
            if (fontInfo.getHeight(font) > h) return false;
            long long total = 0;
            for (char ch : text) {
                total += fontInfo.getWidth(font, ch);
                if (total > w) return false;                 // 已經超過寬度，不用再算
            }
            return true;
        };
        int lo = 0, hi = (int)fonts.size() - 1, ans = -1;
        while (lo <= hi) {
            int mid = (lo + hi) / 2;
            if (fits(fonts[mid])) {
                ans = fonts[mid];
                lo = mid + 1;                                // 還可以試更大的字型
            } else {
                hi = mid - 1;
            }
        }
        return ans;
    }
};
