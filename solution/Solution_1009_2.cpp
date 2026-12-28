// 題目：1009. Complement of Base 10 Integer
// 難度：Easy
// 時間複雜度：O(1)
// 空間複雜度：O(1)
// 分類主題：bit-manipulation / math
// 技巧：__builtin_clz 計算前導 0 個數 -> 得到位數 -> 全 1 遮罩減 n 即補數
//       n = 0 要特判（0 的二進位是 "0"，補數為 1）

class Solution {
public:
    int bitwiseComplement(int n) {
        if(n == 0) return 1;
        unsigned mask = ~0u >> __builtin_clz(n);
        return mask ^ n;
    }
};