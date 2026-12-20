/**
 * 題目：1956. Minimum Time For K Virus Variants to Spread
 * 連結：[1956. Minimum Time For K Virus Variants to Spread](https://leetcode.com/problems/minimum-time-for-k-virus-variants-to-spread/)
 * 難度：Hard
 * 時間複雜度：O(100 × 100 × N)
 * 空間複雜度：O(N)
 * 分類主題：math-geometry
 * 技巧：枚舉所有可能的相遇格, 取到各病毒曼哈頓距離的第 k 小
 * 筆記：病毒每天向四個方向擴散一格，所以第 i 個病毒在第 d 天會覆蓋所有曼哈頓距離不超過 d 的格子；某個格子要同時有 k 種病毒，所需天數就是「到該格子的曼哈頓距離中第 k 小的那個」；座標範圍是 1 到 100，最佳相遇點一定可以被限制在這個範圍內（超出範圍的點拉回範圍內只會更近），所以直接枚舉 100 × 100 個格子，用 nth_element 找第 k 小的距離，取所有格子的最小值（也可以二分搜尋天數再旋轉座標，但這個座標範圍用枚舉最簡單）。
 */
class Solution {
public:
    int minDayskVariants(vector<vector<int>>& points, int k) {
        int ans = INT_MAX;
        vector<int> dist(points.size());
        for (int a = 1; a <= 100; a++) {
            for (int b = 1; b <= 100; b++) {
                for (size_t i = 0; i < points.size(); i++)
                    dist[i] = abs(a - points[i][0]) + abs(b - points[i][1]);
                nth_element(dist.begin(), dist.begin() + (k - 1), dist.end());   // 第 k 小的距離
                ans = min(ans, dist[k - 1]);
            }
        }
        return ans;
    }
};
