/**
 * 題目：265. Paint House II
 * 連結：[265. Paint House II](https://leetcode.com/problems/paint-house-ii/)
 * 難度：Hard
 * 時間複雜度：O(N × K)
 * 空間複雜度：O(1)
 * 分類主題：dp-state-machine
 * 技巧：只記錄最小與次小值
 * 筆記：這一間塗顏色 j 的最小花費是它的價格加上前一間「不是 j」的最小總花費，所以前一間只要記住最小與次小的總花費（以及最小值是哪個顏色），就能 O(1) 取得，整體從 O(N × K^2) 降到 O(N × K)。
 */
class Solution {
public:
    int minCostII(vector<vector<int>>& costs) {
        int k = costs[0].size();
        if (k == 1) return costs[0][0];                // 題目保證 k == 1 時只有一間房子
        int min1 = 0, min2 = 0, minIdx = -1;           // 前一間的最小、次小總花費，以及最小值對應的顏色
        for (const vector<int>& row : costs) {
            int n1 = INT_MAX, n2 = INT_MAX, nIdx = -1;
            for (int j = 0; j < k; j++) {
                int c = row[j] + (j == minIdx ? min2 : min1);   // 前一間不能是同一個顏色
                if (c < n1) { n2 = n1; n1 = c; nIdx = j; }
                else if (c < n2) n2 = c;
            }
            min1 = n1; min2 = n2; minIdx = nIdx;
        }
        return min1;
    }
};
