/**
 * 題目：1153. String Transforms Into Another String
 * 連結：[1153. String Transforms Into Another String](https://leetcode.com/problems/string-transforms-into-another-string/)
 * 難度：Hard
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：hash-table-counting
 * 技巧：字母映射必須一致, 且需要一個空閒字母做中繼
 * 筆記：每次操作會把 str1 中某個字母的所有出現位置同時換成另一個字母，所以 str1 的每個字母必須對應到唯一的目標字母（映射不能衝突）；如果映射中有環（例如 a→b、b→a），需要一個「沒被用到的字母」當暫存才能完成，因此當 str2 已經用滿 26 個字母時沒有空閒字母，只有 str1 與 str2 完全相同才能成功；其餘情況只要映射一致就可以。
 */
class Solution {
public:
    bool canConvert(string str1, string str2) {
        if (str1 == str2) return true;
        unordered_map<char, char> mapping;
        for (size_t i = 0; i < str1.size(); i++) {
            auto it = mapping.find(str1[i]);
            if (it == mapping.end()) mapping[str1[i]] = str2[i];
            else if (it->second != str2[i]) return false;    // 同一個字母不能變成兩種不同字母
        }
        set<char> targets(str2.begin(), str2.end());
        return targets.size() < 26;                          // 還要有一個沒被用到的字母才能解環
    }
};
