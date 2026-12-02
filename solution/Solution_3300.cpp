/**
 * 題目：3300. Minimum Element After Replacement With Digit Sum
 * 難度：簡單 (Easy)
 * 描述：將陣列中的每個整數替換為其數位之和，並返回替換後陣列中的最小值。
 * 優化重點：
 * 1. 數位拆解：利用 `% 10` 和 `/ 10` 依序提取每個數位並加總。
 * 2. 效率：對每個數字進行 O(log M) 的運算（M 為數字大小），整體複雜度為 O(N * log M)。
 *
 * 時間複雜度：O(N*logM)
 * 空間複雜度：O(1)
 */

class Solution {
public:
    int minElement(vector<int>& nums) {
        int mn = 37;
        for(int num : nums) {
            int sum = 0;
            while(num > 0) {
                sum += num % 10;
                num /= 10;
            }
            mn = min(sum, mn);
        }
        return mn;
    }
};