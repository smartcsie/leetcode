/*
 * 題目：260. Single Number III
 * 難度：Medium
 * 描述：給定整數陣列 nums，其中恰好有兩個元素只出現一次，其餘元素都出現兩次。找出這兩個只出現一次的元素（順序不限），要求線性時間與常數額外空間。
 * 分類主題：bit-manipulation-xor
 * 技巧：全部 XOR 抵消成對的數字, 取最低位的 1 (x & -x) 當作分組依據, 依位元分成兩組各自 XOR
 * 時間複雜度：O(n)
 * 空間複雜度：O(1)
 * 解法思路：
 *   1. 把所有數字 XOR：成對的相同數字互相抵消，剩下 a ^ b（a、b 是只出現一次的兩個數）
 *   2. a 與 b 不同，所以 a ^ b 至少有一個位元是 1，這代表 a、b 在該位元上一定不同；取最低位的 1 (x & -x) 當作分組依據
 *   3. 依這個位元把所有數字分成兩組：該位元為 1 的一組、為 0 的一組
 *   4. 成對的相同數字一定會落在同一組，XOR 後歸零；a 與 b 一定分在不同組
 *   5. 兩組各自 XOR，得到的就是 a 與 b
 *   6. 用 unsigned int 存 XOR 結果，避免 INT_MIN 取負溢位
 */
class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        // 1. 全部 XOR：成對的數字互相抵消，剩下 a ^ b（a、b 是只出現一次的兩個數）
        unsigned int xorAll = 0;
        for(int num : nums) xorAll ^= num;

        // 2. 取最低位的 1：a 與 b 不同，所以 a ^ b 至少有一個位元是 1，
        //    代表 a、b 在這個位元上一定不同（一個是 1，一個是 0）
        unsigned int lowbit = xorAll & -xorAll;

        // 3. 依這個位元把所有數字分成兩組，各自 XOR：
        //    成對的數字一定會分在同一組並抵消，a、b 各自落在不同組
        int a = 0, b = 0;
        for(int num : nums) {
            if(num & lowbit) a ^= num;     // 該位元為 1 的那一組
            else b ^= num;                 // 該位元為 0 的那一組
        }
        return {a, b};
    }
};