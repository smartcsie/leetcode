/**
 * 題目：1067. Digit Count in Range
 * 連結：[1067. Digit Count in Range](https://leetcode.com/problems/digit-count-in-range/)
 * 難度：Hard
 * 時間複雜度：O(log N)
 * 空間複雜度：O(1)
 * 分類主題：math-digit-decomposition
 * 技巧：逐位計算某個數字在 1 到 n 中出現的次數, 用前綴相減
 * 筆記：答案 = count(high) − count(low − 1)，其中 count(n) 是數字 d 在 1 到 n 所有數字中出現的總次數；對每個位數 p（個位、十位……），把 n 拆成 高位部分 high、目前位 cur、低位部分 low：該位出現 d 的次數是 high × p 加上一個依 cur 與 d 大小而定的修正（cur > d 多 p 個、cur = d 多 low + 1 個）；d = 0 時要避開前導零，所以高位部分要從 1 開始算，少一輪。
 */
class Solution {
public:
    int digitsCount(int d, int low, int high) {
        return countUpTo(high, d) - countUpTo(low - 1, d);
    }

private:
    long long countUpTo(long long n, int d) {                // d 在 1..n 的所有數字中出現的總次數
        if (n <= 0) return 0;
        long long cnt = 0;
        for (long long p = 1; p <= n; p *= 10) {
            long long high = n / (p * 10), cur = (n / p) % 10, low = n % p;
            if (d > 0) {
                cnt += high * p;
                if (cur > d) cnt += p;
                else if (cur == d) cnt += low + 1;
            } else {
                if (high == 0) continue;                     // 最高位不能是 0
                cnt += (high - 1) * p;
                cnt += cur > 0 ? p : low + 1;
            }
        }
        return cnt;
    }
};
