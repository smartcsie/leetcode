/**
 * 題目：245. Shortest Word Distance III
 * 連結：[245. Shortest Word Distance III](https://leetcode.com/problems/shortest-word-distance-iii/)
 * 難度：Medium
 * 時間複雜度：O(N × L)
 * 空間複雜度：O(1)
 * 分類主題：array-linear-scan
 * 技巧：記錄最近出現位置
 * 筆記：一次掃描記錄兩個單字最近出現的位置；word1 與 word2 相同時，改成計算「相鄰兩次出現」的距離，所以要先更新距離、再更新位置；L 是單字比對的長度。
 */
class Solution {
public:
    int shortestWordDistance(vector<string>& wordsDict, string word1, string word2) {
        int ans = INT_MAX;
        int idx1 = -1, idx2 = -1;                      // word1、word2 最近一次出現的位置
        bool same = (word1 == word2);
        for (int i = 0; i < (int)wordsDict.size(); i++) {
            if (wordsDict[i] == word1) {
                if (same) {
                    if (idx1 != -1) ans = min(ans, i - idx1);   // 同一個單字：跟上一次出現的位置比
                } else if (idx2 != -1) {
                    ans = min(ans, i - idx2);
                }
                idx1 = i;
            } else if (wordsDict[i] == word2) {        // 只有 word1 != word2 才會走到這裡
                if (idx1 != -1) ans = min(ans, i - idx1);
                idx2 = i;
            }
        }
        return ans;
    }
};
