/**
 * 題目：737. Sentence Similarity II
 * 連結：[737. Sentence Similarity II](https://leetcode.com/problems/sentence-similarity-ii/)
 * 難度：Medium
 * 時間複雜度：O(P + L)
 * 空間複雜度：O(P)
 * 分類主題：union-find
 * 技巧：相似關係具有傳遞性, 用並查集分組
 * 筆記：這題的相似關係可以傳遞（a 和 b 相似、b 和 c 相似，則 a 和 c 也相似），所以把每組相似單字用並查集合併成同一個群組；兩個句子長度相同，且每個位置的兩個單字要嘛相等、要嘛屬於同一個群組，就是相似句子；P 是相似對數量、L 是句子長度。
 */
class Solution {
public:
    bool areSentencesSimilarTwo(vector<string>& sentence1, vector<string>& sentence2, vector<vector<string>>& similarPairs) {
        if (sentence1.size() != sentence2.size()) return false;
        unordered_map<string, int> id;
        vector<int> parent;
        auto getId = [&](const string& w) {
            auto it = id.find(w);
            if (it != id.end()) return it->second;
            int k = parent.size();
            id[w] = k;
            parent.push_back(k);
            return k;
        };
        function<int(int)> find = [&](int x) {
            while (parent[x] != x) {
                parent[x] = parent[parent[x]];
                x = parent[x];
            }
            return x;
        };
        for (const vector<string>& p : similarPairs) {
            int a = find(getId(p[0])), b = find(getId(p[1]));
            if (a != b) parent[a] = b;
        }
        for (size_t i = 0; i < sentence1.size(); i++) {
            if (sentence1[i] == sentence2[i]) continue;      // 相同單字永遠相似
            if (!id.count(sentence1[i]) || !id.count(sentence2[i])) return false;
            if (find(id[sentence1[i]]) != find(id[sentence2[i]])) return false;
        }
        return true;
    }
};
