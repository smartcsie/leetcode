/**
 * 題目：3959. Check Good Integer (檢查好整數)
 * 難度：簡單 (Easy)
 * 描述：計算數字 n 的每一位數位 d，判斷 sum(d * (d - 1)) 是否 >= 50。
 *
 * 時間複雜度：O(logN)
 * 空間複雜度：O(1)
 *
 * 解法思路：
 * 1. 邏輯簡潔化：維持原有的累加邏輯，確保在累加過程中隨時檢查門檻。
 */

class Solution {
public:
    bool checkGoodInteger(int n) {
        int sum = 0;
        while(n > 0) {
            int digit = n % 10;
            sum += digit * (digit - 1);
            n /= 10;
        }
        return sum >= 50;
    }
};