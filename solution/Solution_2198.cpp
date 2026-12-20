/**
 * 題目：2198. Number of Single Divisor Triplets
 * 連結：[2198. Number of Single Divisor Triplets](https://leetcode.com/problems/number-of-single-divisor-triplets/)
 * 難度：Medium
 * 時間複雜度：O(V^3)
 * 空間複雜度：O(V)
 * 分類主題：math
 * 技巧：值域只有 1 到 100, 枚舉三個值並用次數相乘計算組合數
 * 筆記：數字的值最多只有 100 種，所以不要枚舉索引，改成枚舉「三個值 a ≤ b ≤ c」，用每個值的出現次數算出有多少種選出三個不同索引的方法（三個值都相同用 C(cnt, 3)、兩個相同用 C(cnt, 2) × 另一個的次數、都不同直接相乘）；再檢查三數之和能被其中幾個數整除（按三個位置各算一次），恰好一個才算，符合時每個索引集合有 6 種排列順序，所以答案要乘 6。
 */
class Solution {
public:
    long long singleDivisorTriplet(vector<int>& nums) {
        long long cnt[101] = {};
        for (int x : nums) cnt[x]++;
        auto c2 = [](long long m) { return m * (m - 1) / 2; };
        auto c3 = [](long long m) { return m * (m - 1) * (m - 2) / 6; };
        long long ans = 0;
        for (int a = 1; a <= 100; a++) {
            if (!cnt[a]) continue;
            for (int b = a; b <= 100; b++) {
                if (!cnt[b]) continue;
                for (int c = b; c <= 100; c++) {
                    if (!cnt[c]) continue;
                    long long ways;
                    if (a == b && b == c) ways = c3(cnt[a]);
                    else if (a == b) ways = c2(cnt[a]) * cnt[c];
                    else if (b == c) ways = cnt[a] * c2(cnt[b]);
                    else ways = cnt[a] * cnt[b] * cnt[c];
                    if (ways == 0) continue;
                    int sum = a + b + c;
                    int divisors = (sum % a == 0) + (sum % b == 0) + (sum % c == 0);
                    if (divisors == 1) ans += ways * 6;      // 三個不同索引的 6 種排列
                }
            }
        }
        return ans;
    }
};
