/*
題目：561. Array Partition
難度：Easy
描述：給定長度為 2n 的整數陣列 nums，將它分成 n 對，使得每一對取最小值後加總的結果最大，回傳這個最大總和。
分類主題：sorting-counting-sort
技巧：計數排序, 偏移量, 奇偶位置累加, std::array
時間複雜度：O(N + K)
空間複雜度：O(K)
解法思路：
1. 貪心：先排序，再把相鄰兩個配成一對，每一對的最小值就是排序後偶數位置（0、2、4…）的元素，答案是這些元素的總和。這樣配對讓「被較大值拖累」的浪費最小。
2. 值域很小（-10^4 到 10^4），改用計數排序：陣列大小 K = 20001，值加上偏移量 10000 後當索引，統計每個值出現幾次，不需要真的排序。
3. 從小到大掃描每個出現過的值 v，出現 c 次，在排序後佔 c 個連續位置。用 take 記錄「下一個位置是不是偶數位置」：take 為真時，這 c 個位置裡偶數位置有 (c+1)/2 個，否則有 c/2 個，把（個數 × v）加進答案。
4. 這個值佔了 c 個位置，如果 c 是奇數，下一個位置的奇偶會翻轉，所以 take 要反轉一次；c 是偶數則不變。
*/

class Solution {
public:
    int arrayPairSum(vector<int>& nums) {
        static constexpr int OFFSET = 10000;       // 值域 [-10^4, 10^4]，加上偏移量後變成非負索引
        static constexpr int COUNT_SIZE = 20001;   // 值域大小 = 2 × 10^4 + 1
        array<int, COUNT_SIZE> count{};            // count[v + OFFSET] = 數值 v 出現幾次，{} 讓全部初始化為 0
        for (int x : nums) ++count[x + OFFSET];
        int ans = 0;
        bool take = true;                          // 目前排序位置是偶數位置（0、2、4…）嗎？偶數位置的元素要加進答案
        for (int v = 0; v <= 2 * OFFSET; ++v) {    // 從小到大掃過每個值，相當於已排序
            int c = count[v];
            if (!c) continue;                      // 這個值沒出現過，跳過
            ans += ((take ? c + 1 : c) / 2) * (v - OFFSET);   // 這 c 個連續位置中的偶數位置個數 × 數值（v 要減回偏移量才是原值）
            if (c & 1) take = !take;               // c 是奇數時，下一個位置的奇偶會翻轉
        }
        return ans;
    }
};