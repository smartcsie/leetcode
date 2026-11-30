/**
 * 題目：860. Lemonade Change
 * 難度：簡單 (Easy)
 * 描述：販賣檸檬水（每杯 5 元），根據客人給的鈔票（5, 10, 20）判斷是否能找零。
 *
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 *
 * 解法思路：
 * (Greedy)：
 * 1. 遇到 5 元：直接收下，coin5++。
 * 2. 遇到 10 元：找 5 元，coin5--，coin10++。
 * 3. 遇到 20 元：優先用 10+5 找零，若不行則用 5+5+5 找零。
 */

class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int coin5 = 0;
        int coin10 = 0;
        for(const int& bill : bills) {
            if(bill == 5) {
                coin5++;
            } else if(bill == 10) {
                if(coin5 >= 1) {
                    coin10++;
                    coin5--;
                } else {
                    return false;
                }
            } else if(bill == 20) {
                if(coin5 >= 1 && coin10 >= 1) {
                    coin10--;
                    coin5--;
                } else if(coin5 >= 3) {
                    coin5 -= 3;
                } else {
                    return false;
                }
            }
        }
        return true;
    }
};