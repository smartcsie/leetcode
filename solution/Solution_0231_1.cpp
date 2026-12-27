// 題目：231. Power of Two
// 難度：Easy
// 時間複雜度：O(1)
// 空間複雜度：O(1)
// 分類主題：math
// 技巧：對數判斷（log₂(n) 是整數 ⇔ n 是 2 的冪）

class Solution {
public:
    bool isPowerOfTwo(int n) {
        if(n <= 0) return false;
        return __builtin_popcount(n) == 1;
    }
};