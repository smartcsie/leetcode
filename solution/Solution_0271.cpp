/**
 * 題目：271. Encode and Decode Strings
 * 連結：[271. Encode and Decode Strings](https://leetcode.com/problems/encode-and-decode-strings/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：design
 * 技巧：長度前綴編碼 (長度 + 分隔符 + 內容)
 * 筆記：不能用特定字元當分隔符號，因為字串內容可能包含任何字元；改成「先寫長度、再寫一個固定的分隔符 '#'、再寫字串本身」，解碼時先讀到 '#' 之前的數字得到長度，再直接取出接下來長度個字元，內容裡就算有 '#' 或數字也不會被誤判；空字串編碼成 "0#"。
 */
class Codec {
public:
    // Encodes a list of strings to a single string.
    string encode(vector<string>& strs) {
        string res;
        for (const string& s : strs) res += to_string(s.size()) + "#" + s;
        return res;
    }

    // Decodes a single string to a list of strings.
    vector<string> decode(string s) {
        vector<string> res;
        size_t i = 0;
        while (i < s.size()) {
            size_t sep = s.find('#', i);                     // 長度數字一定在第一個 '#' 之前
            int len = stoi(s.substr(i, sep - i));
            res.push_back(s.substr(sep + 1, len));
            i = sep + 1 + len;
        }
        return res;
    }
};

// Your Codec object will be instantiated and called as such:
// Codec codec;
// codec.decode(codec.encode(strs));
