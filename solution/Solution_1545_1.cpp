// 題目：1545. Find Kth Bit in Nth Binary String
// 難度：Medium
// 時間複雜度：O(n)（每次遞迴 n 減 1，最多 n 層）
// 空間複雜度：O(n)（遞迴堆疊）
// 分類主題：string
// 技巧：遞迴 + 鏡像對稱：S_n = S_{n-1} + "1" + reverse(invert(S_{n-1})),
//       不用真的建出字串，只要判斷 k 落在左半、中間或右半

class Solution {
public:
    char findKthBit(int n, int k) {
        // S_1 = "0"，只有一個字元，不管 k（一定是 1）都是 '0'
        if (n == 1) return '0';

        // S_n 的長度是 2^n - 1（S_1 = 1, S_2 = 3, S_3 = 7 ...）
        const int len = (1 << n) - 1;

        // 正中間那個固定是 '1'（S_n 構造時夾在中間的那個），位置從 1 開始算
        const int mid = len / 2 + 1;

        if (k == mid) return '1';                       // 剛好落在中間

        // 左半部就是 S_{n-1} 本身，同樣的 k 去 S_{n-1} 找就好
        if (k < mid) return findKthBit(n - 1, k);

        // 右半部是 reverse(invert(S_{n-1}))：
        //   reverse：右半的第 k 個，對應 S_{n-1} 裡「從右邊數過來」的同一個位置，
        //            也就是 S_{n-1} 的第 (len - k + 1) 個
        //   invert：取到的字元要反轉 0 <-> 1
        // 反轉字元的寫法：'1' - c + '0'
        //   c = '0' -> '1' - '0' + '0' = '1'
        //   c = '1' -> '1' - '1' + '0' = '0'
        return '1' - findKthBit(n - 1, len - k + 1) + '0';
    }
};