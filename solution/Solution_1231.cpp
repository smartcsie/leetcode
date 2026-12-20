/**
 * 題目：1231. Divide Chocolate
 * 連結：[1231. Divide Chocolate](https://leetcode.com/problems/divide-chocolate/)
 * 難度：Hard
 * 時間複雜度：O(N × log(Sum))
 * 空間複雜度：O(1)
 * 分類主題：binary-search-on-answer
 * 技巧：二分搜尋「最小一塊的甜度」, 貪心切塊
 * 筆記：要把巧克力切成 k + 1 塊連續的塊，使最小的一塊甜度盡量大；猜一個最小甜度 x，由左往右貪心累加，只要累計甜度達到 x 就切成一塊，若能切出至少 k + 1 塊代表 x 可行（多出來的部分可以併到最後一塊）；x 越大越難達成，所以可以對答案二分搜尋。
 */
class Solution {
public:
    int maximizeSweetness(vector<int>& sweetness, int k) {
        int lo = *min_element(sweetness.begin(), sweetness.end());
        int hi = accumulate(sweetness.begin(), sweetness.end(), 0) / (k + 1);
        while (lo < hi) {
            int mid = lo + (hi - lo + 1) / 2;                // 偏向上取整，避免無限迴圈
            int pieces = 0, cur = 0;
            for (int s : sweetness) {
                cur += s;
                if (cur >= mid) {                            // 這一塊夠甜了，切下來
                    pieces++;
                    cur = 0;
                }
            }
            if (pieces >= k + 1) lo = mid;
            else hi = mid - 1;
        }
        return lo;
    }
};
