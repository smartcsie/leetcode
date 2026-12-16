/**
 * 題目：1256. Encode Number
 * 連結：[1256. Encode Number](https://leetcode.com/problems/encode-number/)
 * 難度：Medium
 * 時間複雜度：O(log N)
 * 空間複雜度：O(log N)
 * 分類主題：bit-manipulation
 * 技巧：num + 1 的二進位去掉最高位、__builtin_clz 找最高位
 */
class Solution {
public:
    string encode(int num) {
        // 規律：依序編碼是 0 -> ""、1 -> "0"、2 -> "1"、3 -> "00"、4 -> "01"、5 -> "10"、6 -> "11"、7 -> "000" ...
        // 把 num + 1 寫成二進位再去掉最高位的 1，就是答案：
        //   num = 3 -> 4 = 100 -> "00"；num = 6 -> 7 = 111 -> "11"；num = 0 -> 1 = 1 -> ""
        // 原因：長度為 L 的編碼共有 2^L 個，前面所有較短的編碼總共 2^L - 1 個，
        //   所以長度 L 的第 k 個（k 從 0 開始）對應 num = 2^L - 1 + k，加 1 就是 2^L + k，
        //   也就是「最高位 1 後面接 L 位的 k」
        int x = num + 1;               // num <= 1e9，x 最大約 1e9 + 1，int 放得下，x >= 1 所以 clz 有定義

        // __builtin_clz(x)：前導 0 的個數（x 為 0 時未定義，所以才要保證 x >= 1）
        // 31 - clz = 最高位 1 所在的位元位置（從 0 算起）
        int hb = 31 - __builtin_clz(x);

        string s;
        // 從最高位的下一位開始，到第 0 位為止，依序取出每個位元
        // 最高位的 1 被跳過（b 從 hb - 1 開始），這就是「去掉最高位」
        for (int b = hb - 1; b >= 0; b--) {
            s.push_back('0' + ((x >> b) & 1));   // 取第 b 位，轉成字元 '0' 或 '1'
        }
        return s;                      // x = 1 時 hb = 0，迴圈不執行，回傳空字串，符合 num = 0
    }
};
