/**
 * 題目：1088. Confusing Number II
 * 連結：[1088. Confusing Number II](https://leetcode.com/problems/confusing-number-ii/)
 * 難度：Hard
 * 時間複雜度：O(5^D)
 * 空間複雜度：O(D)
 * 分類主題：backtracking-constraint
 * 技巧：只用 0、1、6、8、9 生成數字, 同步維護旋轉後的值
 * 筆記：只有 0、1、6、8、9 旋轉後仍是數字，所以只生成這五個數字組成的數字；每在尾端接上一位數字 d，旋轉後的值就是「d 旋轉後的數字放在最前面」，也就是 rot(d) × 10^(目前位數) + 目前旋轉值，這樣不用每次重新反轉整個數字；旋轉後與原值不同就是困惑數，D 是 n 的位數。
 */
class Solution {
public:
    int confusingNumberII(int n) {
        const int digit[5] = {0, 1, 6, 8, 9};
        const int rotated[5] = {0, 1, 9, 8, 6};
        long long limit = n;
        int count = 0;
        function<void(long long, long long, long long)> dfs = [&](long long cur, long long rot, long long p) {
            if (cur != rot) count++;                   // p = 10 ^ (cur 的位數)；旋轉後的值與原本不同
            for (int d = 0; d < 5; d++) {
                long long next = cur * 10 + digit[d];
                if (next > limit) break;               // digit 由小到大，後面只會更大
                dfs(next, rotated[d] * p + rot, p * 10);
            }
        };
        for (int d = 1; d < 5; d++) {                  // 開頭不能是 0
            if (digit[d] > limit) break;
            dfs(digit[d], rotated[d], 10);
        }
        return count;
    }
};
