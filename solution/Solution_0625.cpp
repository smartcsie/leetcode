/**
 * 題目：625. Minimum Factorization
 * 連結：[625. Minimum Factorization](https://leetcode.com/problems/minimum-factorization/)
 * 難度：Medium
 * 時間複雜度：O(log num)
 * 空間複雜度：O(1)
 * 分類主題：math-digit-decomposition
 * 技巧：貪心：從 9 到 2 盡量除；大的因數放在低位、小的放在高位，位數最少且數值最小；除完 num 不是 1 代表有大於 7 的質因數，無解
 */
class Solution {
public:
    int smallestFactorization(int num) {
        // 特例：num == 1 時迴圈不會除任何數、ans 會是 0，但正確答案是 1（單一位數 1 的乘積就是 1）
        if (num == 1)
            return 1;
        long ans = 0;                                   // 用 long，避免組出的數字超過 int 範圍時溢位（最後再檢查）
        long base = 1;                                  // 目前要放的位數：1, 10, 100, ...
        // 為什麼從 9 往下除：
        // 1) 位數越少，數字越小，所以每一位要盡量用大的因數（例如 8 一位 vs 2×2×2 三位）
        // 2) 位數相同時，小的數字放在高位、大的放在低位才會最小 → 先除出來的大因數先放個位，
        //    之後除出來的小因數放在更高位，最終由左到右天然是遞增排列
        // 例如 48 = 8 × 6 → 68（而不是 86）
        for (int i = 9; i > 1; --i)
        while (num % i == 0) {                          // 同一個因數可能要除好幾次（例如 9 × 9）
            num /= i;
            ans = base * i + ans;                       // 把 i 放到目前這一位，往高位長
            base *= 10;                                 // 下一次放在更高一位
        }
        // num != 1：還剩下大於 7 的質因數（11、13...），個位數無法組成 → 無解回傳 0
        // ans > INT_MAX：組出的數超過 32-bit signed int，題目要求回傳 0
        return num == 1 && ans <= INT_MAX ? ans : 0;
    }
};
