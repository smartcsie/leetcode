/**
 * 題目：1788. Maximize the Beauty of the Garden
 * 連結：[1788. Maximize the Beauty of the Garden](https://leetcode.com/problems/maximize-the-beauty-of-the-garden/)
 * 難度：Hard
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：array-prefix-sum
 * 技巧：正數前綴和, 記錄每個值第一次出現位置
 * 筆記：花園合法要求至少兩朵、頭尾美麗值相同；固定頭尾是同一個值時，頭尾之間所有「正數」都可以保留、負數全部刪掉；所以對每個值用「第一次出現的位置」配「目前位置」，中間用正數前綴和一次算出，不需要枚舉所有配對。
 */
class Solution {
public:
    int maximumBeauty(vector<int>& flowers) {
        int n = flowers.size();
        vector<long long> positive(n + 1, 0);          // positive[i] = flowers[0..i-1] 裡所有正數的和
        for (int i = 0; i < n; i++) positive[i + 1] = positive[i] + max(flowers[i], 0);
        unordered_map<int, int> first;                 // 每個美麗值第一次出現的位置
        long long ans = LLONG_MIN;
        for (int i = 0; i < n; i++) {
            auto it = first.find(flowers[i]);
            if (it == first.end()) {
                first[flowers[i]] = i;
            } else {
                int l = it->second;                    // 同一個值的最左邊位置，包含的正數範圍最大（正數只會讓總和更好）
                long long candidate = 2LL * flowers[i] + positive[i] - positive[l + 1];   // 頭尾加上中間 l+1..i-1 的正數
                ans = max(ans, candidate);
            }
        }
        return (int)ans;                               // 題目保證至少有一組合法的花園
    }
};
