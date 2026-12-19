/**
 * 題目：340. Longest Substring with At Most K Distinct Characters
 * 連結：[340. Longest Substring with At Most K Distinct Characters](https://leetcode.com/problems/longest-substring-with-at-most-k-distinct-characters/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：variable-size-sliding-window
 * 技巧：計數陣列, distinct 變數
 * 筆記：跟 159 同一個模板，只是把上限 2 換成 k；k 為 0 時視窗會一直收縮到空，答案自然是 0，不需要特判。
 */
class Solution {
public:
    int lengthOfLongestSubstringKDistinct(string s, int k) {
        array<int, 128> cnt{};                         // 視窗內每個字元出現的次數
        int distinct = 0;                              // 視窗內不同字元的種類數
        int left = 0, ans = 0;
        for (int right = 0; right < (int)s.size(); right++) {
            if (cnt[s[right]]++ == 0) distinct++;      // 新種類進來
            while (distinct > k) {                     // 種類超過 k，從左邊收縮
                if (--cnt[s[left]] == 0) distinct--;
                left++;
            }
            ans = max(ans, right - left + 1);
        }
        return ans;
    }
};
