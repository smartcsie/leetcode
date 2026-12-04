/**
 * 題目：316. Remove Duplicate Letters (去除重複字母)
 * 難度：中等 (Medium)
 * 描述：在保持原始相對順序的情況下，去除重複字母，並使結果字串字典序最小。
 *
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 *
 * 解法思路：
 * 1. 使用 `m` 統計每個字元剩餘的數量。
 * 2. 使用 `visited` 追蹤字元是否已在堆疊中。
 * 3. 若當前字元比堆疊頂部小，且堆疊頂部字元在後面還會出現，則將堆疊頂部彈出，以維持字典序最小。
 */

class Solution {
public:
    string removeDuplicateLetters(string s) {
        int n = s.size();
        array<int, 26> last{};
        last.fill(-1);
        string t;
        bitset<26> seen;
        for(int i = 0 ; i < n; i++) last[s[i] - 'a'] = i;
        for(int i = 0 ; i < n; i++) {
            char c = s[i];
            if(seen.test(c - 'a')) continue; 
            while(!t.empty() && t.back() > c && i < last[t.back() - 'a']) {
                seen.reset(t.back() - 'a');
                t.pop_back();
            }
            t.push_back(c);
            seen.set(c - 'a');
        }
        return t;
    }
};