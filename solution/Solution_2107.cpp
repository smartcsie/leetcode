/**
 * 題目：2107. Number of Unique Flavors After Sharing K Candies
 * 連結：[2107. Number of Unique Flavors After Sharing K Candies](https://leetcode.com/problems/number-of-unique-flavors-after-sharing-k-candies/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：fixed-size-sliding-window
 * 技巧：固定長度視窗代表分出去的糖果, 維護視窗外的種類數
 * 筆記：要分享出去連續的 k 顆糖果，剩下的就是視窗外的糖果；先統計所有糖果的次數與種類數，視窗往右移時，新進入視窗的糖果從「剩下」的統計中扣掉（次數變成 0 時種類數減一），離開視窗的糖果加回去（次數從 0 變 1 時種類數加一），每個視窗位置都取種類數的最大值。
 */
class Solution {
public:
    int shareCandies(vector<int>& candies, int k) {
        unordered_map<int, int> cnt;
        for (int c : candies) cnt[c]++;
        int unique = cnt.size();
        if (k == 0) return unique;
        int best = 0;
        for (int i = 0; i < (int)candies.size(); i++) {
            if (--cnt[candies[i]] == 0) unique--;            // 這顆被分享出去
            if (i >= k && cnt[candies[i - k]]++ == 0) unique++;   // 離開視窗，歸還給自己
            if (i >= k - 1) best = max(best, unique);
        }
        return best;
    }
};
