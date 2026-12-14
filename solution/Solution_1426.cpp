/**
 * 題目：1426. Counting Elements
 * 連結：[1426. Counting Elements](https://leetcode.com/problems/counting-elements/)
 * 難度：Easy
 * 時間複雜度：O(N + V)
 * 空間複雜度：O(V)
 * 分類主題：hash-table-counting
 * 技巧：計數陣列（direct addressing）
 */
class Solution {
public:
    int countElements(vector<int>& arr) {
        // 題目限制 0 <= arr[i] <= 1000、arr 長度 <= 1000，所以計數最多是 1000，
        // uint16_t（最大 65535）夠用，比 int 省一半空間；{} 把所有計數歸零
        array<uint16_t, 1001> counts{};
        for (const int& x : arr) {
            counts[x]++;                       // 統計每個數值出現幾次
        }

        int sum = 0;
        // x 只掃到 999：x + 1 最大是 1000，不會越界（值域最大 1000，x = 1000 不可能有 x + 1）
        for (int x = 0; x < 1000; x++) {
            // 只要 x + 1 在陣列裡出現過，所有的 x（包含重複）都算符合
            // 所以直接加上 counts[x]，不是只加 1
            if (counts[x + 1]) sum += counts[x];
        }
        return sum;
    }
};
