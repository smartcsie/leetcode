// 題目：2309. Greatest English Letter in Upper and Lower Case
// 難度：Easy
// 時間複雜度：O(n)
// 空間複雜度：O(1)
// 分類主題：string / bit-manipulation
// 技巧：兩個 26-bit 位元遮罩（bitmask）記錄大小寫出現過哪些字母，AND 後取最高位 1

class Solution {
public:
    string greatestLetter(string s) {
        int upper = 0;
        int lower = 0;
        for(char& c : s) {
            if(isupper(c)) upper |= 1 << (c - 'A');
            else lower |= 1 << (c - 'a');
        }
        int mask = upper & lower;
        if(mask == 0) return "";
        char c = 31 - __builtin_clz(mask) + 'A';
        return string(1, c);
    }
};