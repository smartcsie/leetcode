/**
 * 題目：868. Binary Gap
 * 難度：簡單 (Easy)
 * 描述：在 N 的二進位表示中，找出相鄰兩個 '1' 的最大距離。
 * 優化重點：
 * 1. 位元運算：直接操作二進位，不需要轉換為字串，省空間。
 * 2. 高效遍歷：複雜度為 O(log N)，即 N 的二進位位數。
 *
 * 時間複雜度：O(logN)
 * 空間複雜度：O(1)
 */

class Solution {
public:
    int binaryGap(int n) {
        int distance = 0;
        for(int idx = 0, pre = -1; n > 0; n >>= 1, idx++) {
            int digit = n & 1;
            if(digit) {
                if(pre != -1) {
                    distance = max(distance, idx - pre);
                }
                pre = idx;
            }
        }
        return distance;
    }
};