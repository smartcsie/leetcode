/**
 * 題目：642. Design Search Autocomplete System
 * 連結：[642. Design Search Autocomplete System](https://leetcode.com/problems/design-search-autocomplete-system/)
 * 難度：Hard
 * 時間複雜度：每次輸入 O(符合前綴的句子數 log)
 * 空間複雜度：O(總字元數)
 * 分類主題：trie
 * 技巧：有序 map 以前綴範圍查詢 + 熱度排序取前三
 * 筆記：用有序 map 保存「句子 → 熱度」，使用者每輸入一個字元就把目前前綴接長一格，用 lower_bound 找到第一個以該前綴開頭的句子並往後掃描所有同前綴的句子，依熱度由高到低、熱度相同則字典序由小到大排序取前三；輸入結束符號時把目前輸入的句子熱度加一並重置前綴。
 */
class AutocompleteSystem {
    map<string, int> hot;
    string cur;
public:
    AutocompleteSystem(vector<string>& sentences, vector<int>& times) {
        for (size_t i = 0; i < sentences.size(); i++) hot[sentences[i]] += times[i];
    }

    vector<string> input(char c) {
        if (c == '#') {
            hot[cur]++;
            cur.clear();
            return {};
        }
        cur += c;
        vector<pair<int, string>> cand;                      // (-熱度, 句子)
        for (auto it = hot.lower_bound(cur); it != hot.end() && it->first.compare(0, cur.size(), cur) == 0; ++it)
            cand.push_back({-it->second, it->first});
        sort(cand.begin(), cand.end());
        vector<string> res;
        for (int i = 0; i < (int)cand.size() && i < 3; i++) res.push_back(cand[i].second);
        return res;
    }
};
