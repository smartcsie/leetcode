/**
 * 題目：1832. Check if the Sentence Is Pangram
 * 連結：[1832. Check if the Sentence Is Pangram](https://leetcode.com/problems/check-if-the-sentence-is-pangram/)
 * 難度：Easy
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：hash-table-existence
 * 技巧：bitset, 存在性標記, 提前結束
 * 筆記：用 26 位元的 bitset 當作「小寫字母是否出現過」的標記表，每讀到一個字元就把對應位置設為 1，一旦 26 個位置全部為 1 就代表每個字母都出現過，可以立刻回傳 true，掃完仍未集滿則回傳 false。
 */
class Solution {
public:
    bool checkIfPangram(string sentence) {
        bitset<26> seen;                     // 26 個位元，對應 a~z 是否出現過，初始全為 0
        for(const char& c : sentence) {      // 逐字元掃描，用 const 參考避免複製
            seen.set(c - 'a');               // 把這個字母對應的位元設為 1（重複設定不影響結果）
            if(seen.all()) return true;      // 26 個位元全為 1：每個字母都出現過，提前結束
        }
        return false;                        // 掃完整個字串仍有字母沒出現
    }
};