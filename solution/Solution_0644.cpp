/**
 * 題目：644. Maximum Average Subarray II
 * 連結：[644. Maximum Average Subarray II](https://leetcode.com/problems/maximum-average-subarray-ii/)
 * 難度：Hard
 * 時間複雜度：O(N × log((Max - Min) / ε))
 * 空間複雜度：O(1)
 * 分類主題：binary-search-on-answer
 * 技巧：二分搜尋平均值, 每個元素減去猜測值後找長度至少 k 的非負和子陣列
 * 筆記：猜一個平均值 mid，把每個元素減掉 mid，若存在長度至少 k 的子陣列總和大於等於 0，代表實際最大平均值至少是 mid，答案往上調，否則往下調；判斷時用前綴和，維護「前綴位置至少落後 k」的最小前綴和，這樣每個結尾只要用 O(1) 比較；迭代足夠多次（這裡 100 次）就能達到題目要求的精度。
 */
class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        double lo = *min_element(nums.begin(), nums.end());
        double hi = *max_element(nums.begin(), nums.end());
        auto feasible = [&](double mid) {                    // 是否存在長度 ≥ k、平均 ≥ mid 的子陣列
            double sum = 0, prev = 0, minPrev = 0;
            for (int i = 0; i < k; i++) sum += nums[i] - mid;
            if (sum >= 0) return true;
            for (int i = k; i < n; i++) {
                sum += nums[i] - mid;                        // 前綴和到 i
                prev += nums[i - k] - mid;                   // 前綴和到 i - k（至少落後 k 個）
                minPrev = min(minPrev, prev);
                if (sum - minPrev >= 0) return true;
            }
            return false;
        };
        for (int it = 0; it < 100; it++) {
            double mid = (lo + hi) / 2;
            if (feasible(mid)) lo = mid;
            else hi = mid;
        }
        return lo;
    }
};
