/**
 * 題目：634. Find the Derangement of An Array
 * 連結：[634. Find the Derangement of An Array](https://leetcode.com/problems/find-the-derangement-of-an-array/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：dp-fibonacci
 * 技巧：錯排公式, 兩個變數滾動
 * 筆記：錯排數 D(n) = (n-1) × (D(n-1) + D(n-2))：第 n 個數放到前 n-1 個位置中的任何一個（n-1 種選法），被換走的那個數要嘛放回第 n 個位置（剩 D(n-2)），要嘛不能放回（剩 D(n-1)）。
 */
class Solution {
public:
    int findDerangement(int n) {
        const int MOD = 1000000007;
        if (n == 1) return 0;
        long long prev2 = 0;                           // D(1)
        long long prev1 = 1;                           // D(2)
        for (int i = 3; i <= n; i++) {
            long long cur = (long long)(i - 1) * ((prev1 + prev2) % MOD) % MOD;
            prev2 = prev1;
            prev1 = cur;
        }
        return (int)prev1;
    }
};
