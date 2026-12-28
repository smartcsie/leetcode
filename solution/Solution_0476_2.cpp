// 題目：476. Number Complement
// 難度：Easy
// 時間複雜度：O(1)
// 空間複雜度：O(1)
// 分類主題：bit-manipulation / math
// 技巧：__builtin_clz 計算前導 0 個數 -> 得到位數 -> 全 1 遮罩減 num 即補數

class Solution {
public:
    int findComplement(int num) {
        int bits = 32 - __builtin_clz(num);
        int mask = (1u << bits) - 1;
        return static_cast<int>(mask - num);
    }
};