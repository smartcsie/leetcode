/*
題目：476. Number Complement
難度：Easy
描述：給定正整數 num，將它的二進位表示中每個位元翻轉（0 變 1、1 變 0，不含前導零），回傳翻轉後的整數。
分類主題：bit-manipulation-xor
技巧：__builtin_clz, 位元遮罩, XOR 翻轉位元
時間複雜度：O(1)
空間複雜度：O(1)
解法思路：
1. 補數只翻轉 num 的有效位元（最高位的 1 以下），前導零不能翻。
2. 用 __builtin_clz(num) 取得前導零的個數，~0u 是 32 個 1，右移這麼多位後，剩下的 1 剛好蓋住 num 的有效位元，得到遮罩 mask。
3. num 和 mask 做 XOR，遮罩內的位元會被翻轉，遮罩外維持 0。
4. num ≥ 1 時 clz 最大為 31，位移量一定小於 32，不會有未定義行為；clz(0) 是未定義的，所以要靠這個前提。
*/

class Solution {
public:
    int findComplement(int num) {
        unsigned mask = ~0u >> __builtin_clz(num);   // 32 個 1 右移 clz 位，只留下覆蓋 num 有效位元的 1
        return mask ^ num;                           // 遮罩內的位元翻轉，前導零維持 0
    }
};