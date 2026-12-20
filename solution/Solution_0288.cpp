/**
 * 題目：288. Unique Word Abbreviation
 * 連結：[288. Unique Word Abbreviation](https://leetcode.com/problems/unique-word-abbreviation/)
 * 難度：Medium
 * 時間複雜度：O(1)
 * 空間複雜度：O(N)
 * 分類主題：hash-table-counting
 * 技巧：縮寫對應到字典中不同單字的集合
 * 筆記：縮寫規則是「首字母 + 中間字母數 + 尾字母」，長度不超過 2 的單字縮寫就是它自己；建構時把字典中每個單字依縮寫分組，用集合去除重複單字；查詢時，若該縮寫沒有任何字典單字，或這個縮寫對應的集合裡只有查詢的這個單字本身，就是唯一的。
 */
class ValidWordAbbr {
    unordered_map<string, unordered_set<string>> groups;     // 縮寫 -> 字典中擁有此縮寫的不同單字
    string abbr(const string& w) {
        if (w.size() <= 2) return w;
        return string(1, w.front()) + to_string(w.size() - 2) + w.back();
    }
public:
    ValidWordAbbr(vector<string>& dictionary) {
        for (const string& w : dictionary) groups[abbr(w)].insert(w);
    }

    bool isUnique(string word) {
        auto it = groups.find(abbr(word));
        if (it == groups.end()) return true;                 // 沒有任何單字用這個縮寫
        return it->second.size() == 1 && it->second.count(word);   // 只有它自己
    }
};
