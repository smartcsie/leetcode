/**
 * 題目：2255. Count Prefixes of a Given String
 * 難度：簡單 (Easy)
 * 描述：計算 words 陣列中有多少單詞是字串 s 的前綴。
 *
 * 時間複雜度：O(N*M)
 * 空間複雜度：O(1)
 *
 * 解法思路：
 * 1. 遍歷 words 中的每一個單詞。
 * 2. 使用 `string::find` 檢查該單詞是否在 s 的索引 0 處出現。
 * 3. 若 `find` 回傳 0，則表示該單詞是 s 的前綴。
 */

class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int count = 0;
        for(const string& word : words) {
            if(word.size() > s.size()) continue;
            if(s.compare(0, word.size(), word) == 0) count++;
        }
        return count;
    }
};