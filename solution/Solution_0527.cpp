/**
 * 題目：527. Word Abbreviation
 * 連結：[527. Word Abbreviation](https://leetcode.com/problems/word-abbreviation/)
 * 難度：Hard
 * 時間複雜度：O(N × L × K)
 * 空間複雜度：O(N × L)
 * 分類主題：string
 * 技巧：衝突的單字同時增加前綴長度, 重複直到沒有衝突
 * 筆記：初始縮寫是「第一個字母 + 中間字母數 + 最後一個字母」，若縮寫沒有比原單字短就保留原單字；把縮寫相同的單字分成一組，組內有多個單字就代表衝突，這些單字的前綴長度全部加 1（例如 i + 2 + e 變成 in + 1 + e）後重新計算，不斷重複直到每個縮寫都獨一無二；沒有衝突的單字前綴長度不再變動。
 */
class Solution {
public:
    vector<string> wordsAbbreviation(vector<string>& words) {
        int n = words.size();
        vector<int> prefix(n, 1);                            // 每個單字目前保留的前綴長度
        auto abbr = [&](int i) {
            const string& w = words[i];
            int len = w.size();
            if (len - prefix[i] - 1 <= 0) return w;          // 沒有可以縮寫的中間字母
            string a = w.substr(0, prefix[i]) + to_string(len - prefix[i] - 1) + w.back();
            return a.size() >= w.size() ? w : a;             // 縮寫沒有比較短就保留原單字
        };
        vector<string> res(n);
        while (true) {
            unordered_map<string, vector<int>> groups;
            for (int i = 0; i < n; i++) {
                res[i] = abbr(i);
                groups[res[i]].push_back(i);
            }
            bool conflict = false;
            for (auto& [a, ids] : groups) {
                if (ids.size() < 2) continue;
                conflict = true;
                for (int i : ids) prefix[i]++;               // 衝突的單字都多保留一個前綴字母
            }
            if (!conflict) break;
        }
        return res;
    }
};
