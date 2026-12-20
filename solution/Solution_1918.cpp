/**
 * 題目：1918. Kth Smallest Subarray Sum
 * 連結：[1918. Kth Smallest Subarray Sum](https://leetcode.com/problems/kth-smallest-subarray-sum/)
 * 難度：Medium
 * 時間複雜度：O(N × log Sum)
 * 空間複雜度：O(1)
 * 分類主題：binary-search-on-answer
 * 技巧：二分搜尋和的大小, 滑動視窗計算和不超過 x 的子陣列數
 * 筆記：元素全是正數，所以子陣列和會隨範圍變大而變大，可以用滑動視窗在 O(N) 內算出「和不超過 x 的子陣列有幾個」；對 x 二分搜尋最小的值使得這個個數至少 k，就是第 k 小的子陣列和（若個數剛好跨過 k，那個 x 一定是某個子陣列真實的和）。
 */
class Solution {
public:
    int kthSmallestSubarraySum(vector<int>& nums, int k) {
        auto countAtMost = [&](int x) {                      // 和不超過 x 的子陣列個數
            long long cnt = 0, sum = 0;
            int l = 0;
            for (int r = 0; r < (int)nums.size(); r++) {
                sum += nums[r];
                while (sum > x) sum -= nums[l++];            // 視窗過大，縮小左端
                cnt += r - l + 1;                            // 以 r 為右端點的合法子陣列數
            }
            return cnt;
        };
        int lo = *min_element(nums.begin(), nums.end());
        int hi = accumulate(nums.begin(), nums.end(), 0);
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            if (countAtMost(mid) >= k) hi = mid;
            else lo = mid + 1;
        }
        return lo;
    }
};
