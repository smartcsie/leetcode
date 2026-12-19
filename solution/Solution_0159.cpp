/**
 * 題目：159. Longest Substring with At Most Two Distinct Characters
 * 連結：[159. Longest Substring with At Most Two Distinct Characters](https://leetcode.com/problems/longest-substring-with-at-most-two-distinct-characters/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：variable-size-sliding-window
 * 技巧：計數陣列, distinct 變數
 * 筆記：「最多 k 種不同字元」的視窗：右邊擴張，種類數超過 2 就收縮左邊；用計數陣列加 distinct 變數維護種類數，不用查 map 的 size。
 */
class Solution {
public:
    int lengthOfLongestSubstringTwoDistinct(string s) {
        array<int, 128> cnt{};                         // 視窗內每個字元出現的次數（ASCII）
        int distinct = 0;                              // 視窗內不同字元的種類數
        int left = 0, ans = 0;
        for (int right = 0; right < (int)s.size(); right++) {
            if (cnt[s[right]]++ == 0) distinct++;      // 這個字元第一次進視窗，種類數 +1
            while (distinct > 2) {                     // 種類超過 2，從左邊收縮直到合法
                if (--cnt[s[left]] == 0) distinct--;   // 這個字元在視窗內歸零，種類數 -1
                left++;
            }
            ans = max(ans, right - left + 1);          // 此時視窗合法，更新最長長度
        }
        return ans;
    }
};
