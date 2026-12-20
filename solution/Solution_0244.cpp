/**
 * 題目：244. Shortest Word Distance II
 * 連結：[244. Shortest Word Distance II](https://leetcode.com/problems/shortest-word-distance-ii/)
 * 難度：Medium
 * 時間複雜度：O(A + B)
 * 空間複雜度：O(N)
 * 分類主題：hash-table-counting
 * 技巧：預先記錄每個單字的位置清單, 查詢時雙指針合併
 * 筆記：建構時用雜湊表把每個單字出現的所有索引（天然由小到大）存起來；查詢兩個單字時，這兩份索引清單都是有序的，用雙指針從頭走，每次計算目前兩個索引的差距，並移動較小的那個指針（因為移動較大的只會讓差距變大），A、B 分別是兩個清單的長度。
 */
class WordDistance {
    unordered_map<string, vector<int>> pos;                  // 單字 -> 出現的索引清單
public:
    WordDistance(vector<string>& wordsDict) {
        for (int i = 0; i < (int)wordsDict.size(); i++) pos[wordsDict[i]].push_back(i);
    }

    int shortest(string word1, string word2) {
        const vector<int>& a = pos[word1];
        const vector<int>& b = pos[word2];
        size_t i = 0, j = 0;
        int best = INT_MAX;
        while (i < a.size() && j < b.size()) {
            best = min(best, abs(a[i] - b[j]));
            if (a[i] < b[j]) i++;                            // 移動較小的，才有機會縮短距離
            else j++;
        }
        return best;
    }
};
