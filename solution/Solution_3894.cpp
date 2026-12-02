/**
 * 題目：3894. Traffic Signal Color
 * 難度：簡單 (Easy)
 * 描述：根據輸入的 timer 數值返回對應的交通燈號字串。
 * 規則：
 * - 0: Green
 * - 30: Orange
 * - 31 ~ 90: Red
 * - 其他: Invalid
 *
 * 時間複雜度：O(1)
 * 空間複雜度：O(1)
 */

class Solution {
public:
    string trafficSignal(int timer) {
        static const array<string, 4> strs = {"Green", "Orange", "Red", "Invalid"};
        if(timer == 0) return strs[0];
        else if(timer == 30) return strs[1];
        else if(timer > 30 && timer <= 90) return strs[2];
        return strs[3];
    }
};
