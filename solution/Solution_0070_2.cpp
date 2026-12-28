/*
題目：70. Climbing Stairs
難度：Easy
描述：爬 n 階樓梯，每次可以爬 1 階或 2 階，回傳有幾種不同的方法可以爬到頂端。
分類主題：math-formula
技巧：Binet 公式, 黃金比例, pow, 浮點數誤差
時間複雜度：O(1)
空間複雜度：O(1)
解法思路：
1. 設 f(n) 為爬 n 階的方法數，最後一步爬 1 階或 2 階，所以 f(n) = f(n-1) + f(n-2)，f(1) = 1、f(2) = 2。
2. 這是費波那契數列往後位移一格：f(n) = Fib(n+1)，其中 Fib(1) = Fib(2) = 1。
3. 費波那契數列有封閉公式（Binet 公式）：Fib(k) = (phi^k - psi^k) / sqrt(5)，phi = (1+sqrt(5))/2 是黃金比例，psi = (1-sqrt(5))/2。
4. 直接代入 k = n + 1，用 pow 算兩項相減再除以 sqrt(5)，不需要迴圈或 DP。
5. 因為用浮點數計算，結果可能是 4.9999999 這類略小於整數的值，用 (int) 會被截成 4；這題 n ≤ 45，我實測 n = 1 到 45 都對，但更穩的寫法是先 round 再轉型。
*/

class Solution {
public:
    int climbStairs(int n) {
        double phi = (1 + sqrt(5)) / 2;                                   // 黃金比例，約 1.618
        double psi = (1 - sqrt(5)) / 2;                                   // 共軛根，約 -0.618，次方後趨近 0
        return (int)((pow(phi, n + 1) - pow(psi, n + 1)) / sqrt(5));      // Binet 公式算 Fib(n+1)，即爬 n 階的方法數
    }
};