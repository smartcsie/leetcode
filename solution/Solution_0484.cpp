/**
 * 題目：484. Find Permutation
 * 連結：[484. Find Permutation](https://leetcode.com/problems/find-permutation/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：greedy-string-construction
 * 技巧：從 1 開始遞增排列, 連續的 D 段整段反轉
 * 筆記：要字典序最小，就從 1, 2, 3 ... n 的遞增排列開始，遇到一段連續的 D（遞減）就把對應的那一段（多包含一個元素）整段反轉，I 的地方保持遞增不動；這樣每個遞減段都用到最小的可能數字。
 */
class Solution {
public:
    vector<int> findPermutation(string s) {
        int n = s.size() + 1;
        vector<int> ans(n);
        iota(ans.begin(), ans.end(), 1);               // 先放 1 到 n 的遞增排列
        for (int i = 0; i < n - 1;) {
            if (s[i] != 'D') { i++; continue; }
            int j = i;
            while (j < n - 1 && s[j] == 'D') j++;      // s[i..j-1] 是連續的 D
            reverse(ans.begin() + i, ans.begin() + j + 1);   // 對應的 j - i + 1 個數字反轉
            i = j;
        }
        return ans;
    }
};
