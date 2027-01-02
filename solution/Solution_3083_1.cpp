/**
 * 題目：3083. Existence of a Substring in a String and Its Reverse
 * 連結：[3083. Existence of a Substring in a String and Its Reverse](https://leetcode.com/problems/existence-of-a-substring-in-a-string-and-its-reverse/)
 * 難度：Easy
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：hash-table-existence
 * 技巧：二維布林表, 相鄰字元對, 反轉配對
 * 筆記：題目只要長度為 2 的子字串，所以先把 s 裡每一組相鄰字元 (s[i-1], s[i]) 記進 128×128 的布林表，再檢查每一組相鄰字元 (s[i], s[i+1]) 的反轉 (s[i+1], s[i]) 是否出現過，只要有一組就回傳 true，表大小固定所以空間是 O(1)。
 */
class Solution {
public:
    bool isSubstringPresent(string s) {
        int n = s.size();
        if(n == 1) return false;                        // 只有一個字元，湊不出長度 2 的子字串
        array<array<bool, 128>, 128> seen{};            // seen[a][b] = true 代表 s 裡出現過相鄰的 "ab"，初始全為 false（大小固定，空間 O(1)）
        for(int i = 1; i < n ; i++) {
            seen[s[i - 1]][s[i]] = true;                // 記下 s 裡每一組相鄰字元對
        }
        for(int i = n - 2; i >= 0 ; i--) {
            // s 的反轉字串裡，長度 2 的子字串就是 s 裡每組相鄰字元顛倒過來：(s[i+1], s[i])
            // 如果這組顛倒的字元對也在 s 裡出現過，就代表 s 和它的反轉有共同的長度 2 子字串
            if(seen[s[i + 1]][s[i]]) return true;       // 像 "aa" 這種兩字元相同的，顛倒後一樣，也會在這裡被找到
        }
        return false;                                   // 每一組都沒找到對應的反轉字元對
    }
};