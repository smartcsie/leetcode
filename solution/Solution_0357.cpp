// 題目：357. Count Numbers with Unique Digits
// 難度：Medium
// 時間複雜度：O(n)
// 空間複雜度：O(1)
// 分類主題：math-permutation
// 技巧：乘法原理 / 排列計數：依位數累加「剛好 k 位且數字不重複」的個數

class Solution {
public:
    int countNumbersWithUniqueDigits(int n) {
        // 範圍是 [0, 10^n)，0 本身數字不重複，先算進去
        int total = 1;
        // ways = 「剛好 digits 位」且各位數字都不重複的個數
        // 1 位數：1~9，共 9 種（0 已經在 total 裡，不重複算）
        int ways = 9;
        for(int digits = 1; digits <= n; digits++) {
            total += ways;   // 加上剛好 digits 位的個數
            // 準備算下一個位數（digits + 1 位）：
            // 前面 digits 位已經用掉 digits 個不同數字，
            // 新增的那一位可以從剩下的 10 - digits 個數字中選（此時可以選 0）
            // 例：digits = 1 -> 乘 9（第二位從剩下 9 個選）；digits = 2 -> 乘 8
            ways *= (10 - digits);
        }
        return total;
    }
};