/**
 * 題目：1119. Remove Vowels from a String
 * 連結：[1119. Remove Vowels from a String](https://leetcode.com/problems/remove-vowels-from-a-string/)
 * 難度：Easy
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：two-pointers-same
 * 技巧：erase-remove idiom、位元遮罩判斷母音
 */
class Solution {
public:
    string removeVowels(string s) {   // 傳值：複製一份 s，直接在副本上修改
        // erase-remove idiom：
        //   remove_if 把「不符合條件」的元素依序往前搬，回傳新的邏輯結尾迭代器
        //   它不會真的縮短字串，後面剩下的是不確定的殘留內容
        //   再用 erase(新結尾, s.end()) 真正把殘留的部分刪掉
        // remove_if 內部做的事，就跟手寫的 slow/fast 雙指標壓縮完全一樣
        s.erase(remove_if(s.begin(), s.end(), [](char c) {
            // 回傳 true 代表「要被移除」，所以這裡直接回傳「是不是母音」
            // 遮罩 0x104111：bit 0, 4, 8, 14, 20 設成 1，對應 a, e, i, o, u
            // 題目保證只有小寫字母，所以 c - 'a' 一定在 [0, 25]
            return (0x104111 >> (c - 'a')) & 1;   // 結果是 int，轉成 bool：0 為 false，1 為 true
        }), s.end());
        return s;
    }
};