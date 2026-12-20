/**
 * 題目：1772. Sort Features by Popularity
 * 連結：[1772. Sort Features by Popularity](https://leetcode.com/problems/sort-features-by-popularity/)
 * 難度：Medium
 * 時間複雜度：O(R × W + F log F)
 * 空間複雜度：O(F)
 * 分類主題：sorting-custom-comparator
 * 技巧：每則回覆用集合去重計數 + 穩定排序
 * 筆記：先建立「功能名稱 → 出現的回覆數」的計數表，每則回覆把單字拆開後用集合去重（同一回覆中重複提到只算一次），只對屬於功能清單的單字計數；最後用穩定排序依受歡迎程度由高到低排列，受歡迎程度相同的功能保留原本在清單中的順序。
 */
class Solution {
public:
    vector<string> sortFeatures(vector<string>& features, vector<string>& responses) {
        unordered_map<string, int> pop;
        for (const string& f : features) pop[f] = 0;
        for (const string& r : responses) {
            istringstream in(r);
            unordered_set<string> seen;
            string w;
            while (in >> w) {
                if (pop.count(w) && seen.insert(w).second) pop[w]++;   // 同一則回覆只算一次
            }
        }
        vector<string> res = features;
        stable_sort(res.begin(), res.end(), [&](const string& a, const string& b) {
            return pop[a] > pop[b];                          // 穩定排序，同分保持原順序
        });
        return res;
    }
};
