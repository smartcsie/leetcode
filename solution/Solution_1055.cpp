/**
 * 題目：1055. Shortest Way to Form String
 * 連結：[1055. Shortest Way to Form String](https://leetcode.com/problems/shortest-way-to-form-string/)
 * 難度：Medium
 * 時間複雜度：O(S × T)
 * 空間複雜度：O(1)
 * 分類主題：greedy
 * 技巧：雙指標貪心, 每一輪盡量匹配
 * 筆記：每一輪從 source 開頭往右掃，盡可能多匹配 target 接下來的字元（貪心：能配就配一定不會比較差）；掃到 source 結尾還沒配完就開下一輪；如果某個字元在 source 裡根本不存在就不可能，回傳 -1。
 */
class Solution {
public:
    int shortestWay(string source, string target) {
        bool inSource[26] = {};
        for (char c : source) inSource[c - 'a'] = true;
        for (char c : target) {
            if (!inSource[c - 'a']) return -1;         // 有字元 source 沒有，永遠湊不出來
        }
        int count = 1;                                 // 目前使用的 subsequence 個數
        int i = 0;                                     // 目前在 source 的位置
        for (char c : target) {
            while (i < (int)source.size() && source[i] != c) i++;   // 往右找 target 目前要的字元
            if (i == (int)source.size()) {             // 這一輪找不到了：開新的一輪，從 source 開頭再找
                count++;
                i = 0;
                while (source[i] != c) i++;
            }
            i++;                                       // 這個字元已經被使用
        }
        return count;
    }
};
