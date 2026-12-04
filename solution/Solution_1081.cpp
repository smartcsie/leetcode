/**
 * 題目：1081. Smallest Subsequence of Distinct Characters
 * 難度：中等 (Medium)
 * 描述：回傳字典序最小的子序列，要求包含所有字元且每個字元僅出現一次。
 *
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 *
 * 解法思路：
 * (單調棧)：
 * 1. 預處理：紀錄每個字元最後出現的位置 (lastIndex)。
 * 2. 遍歷字串：
 * - 若字元已在 ans 中，則跳過。
 * - 若當前字元比 ans 尾端的字元小，且尾端的字元在後面還會出現，則將其彈出 (pop)。
 * - 將當前字元加入 ans。
 */

class Solution {
public:
    string smallestSubsequence(string s) {
        array<int, 26> last;
        for(int i = 0; i < s.size(); i++) last[s[i] - 'a'] = i;

        bitset<26> seen;                                     // 目前是否已經在 t 裡
        string t;                                            // 單調 stack
        for(int i = 0; i < s.size(); i++) {
            char c = s[i];
            if(seen.test(c - 'a')) continue;                 // 已在答案裡，跳過
            while(!t.empty() && t.back() > c && last[t.back() - 'a'] > i) {
                seen.reset(t.back() - 'a');                  // 頂端比較大，且後面還會再出現：可以先彈出
                t.pop_back();
            }
            t.push_back(c);
            seen.set(c - 'a');
        }
        return t;

    }
};