/**
 * 題目：1134. Armstrong Number
 * 連結：[1134. Armstrong Number](https://leetcode.com/problems/armstrong-number/)
 * 難度：Easy
 * 時間複雜度：O(log N)
 * 空間複雜度：O(1)
 * 分類主題：math-digit-decomposition
 * 技巧：逐位拆解數字、位數次方和
 */
class Solution {
public:
    bool isArmstrong(int n) {
        int m = 0;                       // 各位數字的 k 次方和
        int t = n;                       // 拿 t 逐位拆解，保留 n 最後用來比較
        int k = log10(n) + 1;            // n 的位數；題目保證 n >= 1，所以 log10 有定義
                                         // 例：n = 153 -> log10 約 2.18，取整 2，加 1 得 3
        while (t > 0) {
            int d = t % 10;                          // 取最後一位數字
            m += static_cast<int>(pow(d, k));        // d 的 k 次方，pow 回傳 double，轉回 int
            t /= 10;                                 // 去掉最後一位
        }
        return m == n;                   // 次方和等於原數，就是 Armstrong number
    }
};
