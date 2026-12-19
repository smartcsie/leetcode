/**
 * 題目：1176. Diet Plan Performance
 * 連結：[1176. Diet Plan Performance](https://leetcode.com/problems/diet-plan-performance/)
 * 難度：Easy
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：fixed-size-sliding-window
 * 技巧：視窗總和
 * 筆記：固定長度 k 的滑動視窗，每次進一個出一個維護總和，視窗滿 k 天之後才開始計分：總和低於 lower 扣 1 分，高於 upper 加 1 分。
 */
class Solution {
public:
    int dietPlanPerformance(vector<int>& calories, int k, int lower, int upper) {
        int n = calories.size();
        int points = 0, window = 0;                    // window：最近 k 天的卡路里總和
        for (int i = 0; i < n; i++) {
            window += calories[i];                     // 新的一天進來
            if (i >= k) window -= calories[i - k];     // 超過 k 天，最舊的一天移出
            if (i >= k - 1) {                          // 視窗滿 k 天才計分
                if (window < lower) points--;
                else if (window > upper) points++;
            }
        }
        return points;
    }
};
