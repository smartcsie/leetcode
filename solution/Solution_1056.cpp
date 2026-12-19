/**
 * 題目：1056. Confusing Number
 * 連結：[1056. Confusing Number](https://leetcode.com/problems/confusing-number/)
 * 難度：Easy
 * 時間複雜度：O(log N)
 * 空間複雜度：O(1)
 * 分類主題：math-digit-decomposition
 * 技巧：逐位拆數字，同時用查表把每一位旋轉 180°（6↔9，0、1、8 不變），低位先處理、組出的數字就是整個反過來的結果；含 2 3 4 5 7 就直接不合法；旋轉後的值要跟原值不同才算 confusing
 */
class Solution {
public:
    bool confusingNumber(int n) {
        // 旋轉 180° 的對照表，index = 原本的數字，-1 = 旋轉後不是合法數字（2 3 4 5 7）
        static constexpr array<int, 10> rot = {0, 1, -1, -1, -1, -1, 9, -1, 8, 6};
        // 用 long long：n 最大可到 10^9（10 位數），旋轉後最多 10 位，可能超過 int 範圍（約 2.1×10^9）
        long long rotated = 0;
        for (int x = n; x > 0; x /= 10) {              // 從個位數往高位拆
            int r = rot[x % 10];
            if (r < 0) return false;                   // 出現不能旋轉的數字，不是 confusing number
            // 旋轉 180° = 順序顛倒 + 每一位自己旋轉：
            // 原本的個位數會變成旋轉後的最高位，所以一邊拆低位、一邊把結果往左推一位再加上去，順序自然就反過來了
            rotated = rotated * 10 + r;
        }
        // 旋轉後必須「是合法數字」而且「跟原本不同」才算 confusing
        // 例如 88 旋轉後還是 88 → false；n = 0 迴圈不執行，rotated = 0 == n → false（0 旋轉後還是 0）
        return rotated != n;
    }
};
