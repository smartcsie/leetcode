/**
 * 題目：2137. Pour Water Between Buckets to Make Water Levels Equal
 * 連結：[2137. Pour Water Between Buckets to Make Water Levels Equal](https://leetcode.com/problems/pour-water-between-buckets-to-make-water-levels-equal/)
 * 難度：Medium
 * 時間複雜度：O(N × log(Max / ε))
 * 空間複雜度：O(1)
 * 分類主題：binary-search-on-answer
 * 技巧：二分搜尋最終水位, 比較需要補的水與可用的水
 * 筆記：猜一個最終水位 L：水位低於 L 的桶子總共需要補水 need = Σ(L - b)；水位高於 L 的桶子可以倒出 Σ(b - L)，但每倒一加侖會損失 loss%，所以實際能用的水是 give = Σ(b - L) × (100 - loss) / 100；give ≥ need 代表 L 可達成，往高的方向找，否則往低的方向找；答案允許 1e-5 的誤差，迭代 100 次就足夠。
 */
class Solution {
public:
    double equalizeWater(vector<int>& buckets, int loss) {
        double lo = 0, hi = *max_element(buckets.begin(), buckets.end());
        for (int it = 0; it < 100; it++) {
            double mid = (lo + hi) / 2;
            double need = 0, give = 0;
            for (int b : buckets) {
                if (b < mid) need += mid - b;
                else give += (b - mid) * (100 - loss) / 100.0;   // 倒出來的水會損失 loss%
            }
            if (give >= need) lo = mid;
            else hi = mid;
        }
        return lo;
    }
};
