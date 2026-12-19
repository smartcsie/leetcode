/**
 * 題目：1271. Hexspeak
 * 連結：[1271. Hexspeak](https://leetcode.com/problems/hexspeak/)
 * 難度：Easy
 * 時間複雜度：O(log num)（16 進位的位數，num <= 10^12 最多約 10 位）
 * 空間複雜度：O(log num)
 * 分類主題：math-digit-decomposition
 * 技巧：用位元運算拆 16 進位的每一位（x & 15 取最低 4 bit，x >>= 4 相當於 / 16），只允許 0、1、A~F 三類數字，0 → 'O'、1 → 'I'；因為是從低位往高位產生，最後要反轉
 */
class Solution {
public:
    string toHexspeak(string num) {
        long long x = stoll(num);                    // num 最大 10^12，超過 int，要用 long long（string 轉數字）
        string ans;
        while(x > 0) {                               // 題目保證 num >= 1，所以不會是 0
            int d = x & 15;                          // 最低位的十六進位數字（x % 16）
            if(d == 0) ans += 'O';                   // 0 → 字母 O
            else if(d == 1) ans += 'I';              // 1 → 字母 I
            else if(d >= 10) ans += 'A' + d - 10;    // 10~15 -> A~F
            else return "ERROR";                     // 出現 2~9，直接結束，不用處理剩下的位數
            x >>= 4;                                 // 除以 16
        }
        reverse(ans.begin(), ans.end());             // 是從低位往高位產生的，要反過來
        return ans;
    }
};
