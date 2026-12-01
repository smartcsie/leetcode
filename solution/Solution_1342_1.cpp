/*
 * 題目：1342. Number of Steps to Reduce a Number to Zero
 * 難度：Easy
 * 描述：給定非負整數 num，每一步若為偶數就除以 2，若為奇數就減 1，回傳把它變成 0 所需的步數。
 * 分類主題：bit-manipulation
 * 技巧：逐位元處理, 偶數除以 2 等於右移, 奇數減 1 等於清掉最低位的 1
 * 時間複雜度：O(lognum)
 * 空間複雜度：O(1)
 * 解法思路：
 *   1. 除以 2 等於右移一位；奇數減 1 只會把最低位的 1 變成 0，其他位元不變
 *   2. 從最低位開始逐位處理：該位是 0（偶數），只需要右移，1 步
 *   3. 該位是 1（奇數），要先減 1 再右移，2 步
 *   4. 每個位元累加後，最高位的 1 在最後變成 1 → 0，只是減 1，之後沒有再右移，所以多算了一次右移，要減 1
 *   5. 等價公式：步數 = popcount(num) + bit_width(num) - 1
 */
class Solution {
public:
    int numberOfSteps(int num) {
        if(num == 0) return 0;   // 本來就是 0，不需要步驟
        int ops = 0;
        while(num > 0) {
            if(num & 1) ops += 2;   // 最低位是 1（奇數）：減 1 + 右移，共 2 步
            else ops += 1;          // 最低位是 0（偶數）：只有右移，1 步
            num >>= 1;              // 換下一個位元
        }
        return ops - 1;   // 最高位的 1 只需要減 1，不用右移，多算的那一步扣掉
    }
};