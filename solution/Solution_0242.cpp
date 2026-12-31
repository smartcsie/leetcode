/**
 * 題目：242. Valid Anagram
 * 難度：簡單 (Easy)
 * 描述：判斷兩個字串是否為字母異位詞（組成字母完全相同）。
 *
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 *
 * 解法思路：
 * 頻率統計法 (Frequency Counter)
 * 1. Anagram (異位詞) 的定義：兩個字串包含相同的字元，且每個字元出現的次數也相同。
 * 2. 如果兩個字串長度不同，絕對不可能是 Anagram。
 * 3. 由於字元範圍僅限於小寫英文字母 (a-z)，我們可以使用長度為 26 的陣列來代替 Hash Map，效能更高。
 * 4. 遍歷第一個字串 s，增加對應字母的計數；遍歷第二個字串 t，減少對應字母的計數。
 * 5. 最後檢查陣列中所有位置是否都回歸為 0。
 */

class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;
        array<int, 26> counts{};
        for(char& c : s) counts[c - 'a']++;
        for(char& c : t) counts[c - 'a']--;
        return all_of(counts.begin(), counts.end(),[](const int& x) {
            return x == 0;
        });
    }
};
