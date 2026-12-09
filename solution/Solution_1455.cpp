/**
 * 題目：1455. Check If a Word Occurs As a Prefix of Any Word in a Sentence
 * 難度：簡單 (Easy)
 * 描述：檢查 searchWord 是否為 sentence 中某個單字的前綴，返回第一個符合的單字索引 (1-indexed)。
 *
 * 時間複雜度：O(N)
 * 空間複雜度：O(W)
 *
 * 解法思路：
 * 1. 使用 `istringstream` 將句子依照空白分割成一個個單字。
 * 2. 遍歷每個單字，並使用 `word.find(searchWord) == 0` 來判斷 `searchWord` 是否出現於單字的開頭位置 (即索引 0)。
 * 3. 維護一個 `index` 計數器從 1 開始，一旦符合條件立即回傳。
 */

class Solution {
public:
    int isPrefixOfWord(string sentence, string searchWord) {
        int n = sentence.size();
        for(int i = 0, start = 0, idx = 1; i <= n; i++) {
            if(i == n || sentence[i] == ' ') {
                string word = sentence.substr(start, i - start);
                if(word.compare(0, searchWord.size(), searchWord) == 0) return idx;
                start = i + 1;
                idx++;
            }
        }
        return -1;
    }
};