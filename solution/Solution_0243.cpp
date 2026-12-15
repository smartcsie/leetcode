/**
 * 題目：243. Shortest Word Distance
 * 連結：[243. Shortest Word Distance](https://leetcode.com/problems/shortest-word-distance/)
 * 難度：Easy
 * 時間複雜度：O(N * L)
 * 空間複雜度：O(1)
 * 分類主題：array
 * 技巧：一次掃描、記錄兩個單字最近一次出現的位置
 */
class Solution {
public:
    int shortestDistance(vector<string>& wordsDict, string word1, string word2) {
        int p1 = -1, p2 = -1;                 // word1、word2 最近一次出現的位置，-1 代表還沒出現過
        int ans = INT_MAX;

        for (int i = 0; i < wordsDict.size(); i++) {
            // 題目保證 word1 != word2，同一個位置不會同時符合兩個，所以用 else if 少比較一次
            if (wordsDict[i] == word1) p1 = i;
            else if (wordsDict[i] == word2) p2 = i;
            else continue;                    // 都不是，位置沒變，不用重算距離

            // 兩個單字都出現過之後才能算距離
            // 只需要「最近一次」的位置：對目前的 i，離它最近的配對一定是另一個單字最近出現的位置，
            // 更早的位置只會更遠，不用保留
            if (p1 != -1 && p2 != -1) ans = min(ans, abs(p1 - p2));
        }
        return ans;                           // 題目保證兩個單字都在陣列裡，所以 ans 一定會被更新
    }
};
