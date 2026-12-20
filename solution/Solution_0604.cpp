/**
 * 題目：604. Design Compressed String Iterator
 * 連結：[604. Design Compressed String Iterator](https://leetcode.com/problems/design-compressed-string-iterator/)
 * 難度：Easy
 * 時間複雜度：O(1) 攤銷
 * 空間複雜度：O(1)
 * 分類主題：string
 * 技巧：不展開字串, 只記錄目前字元與剩餘次數
 * 筆記：重複次數可能非常大，不能真的展開字串，所以只保存「目前字元」和「剩餘次數」，需要時再從壓縮字串往後解析下一組「字元＋數字」，次數用 long long 避免溢位。
 */
class StringIterator {
    string s;
    int pos = 0;                                             // 下一組尚未解析的位置
    char cur = ' ';
    long long left = 0;                                      // 目前字元還剩幾次
    void load() {
        if (left > 0 || pos >= (int)s.size()) return;
        cur = s[pos++];
        long long num = 0;
        while (pos < (int)s.size() && isdigit(s[pos])) num = num * 10 + (s[pos++] - '0');
        left = num;
    }
public:
    StringIterator(string compressedString) : s(compressedString) {}

    char next() {
        load();
        if (left == 0) return ' ';
        left--;
        return cur;
    }

    bool hasNext() {
        load();
        return left > 0;
    }
};
