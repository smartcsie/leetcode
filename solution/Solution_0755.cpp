/**
 * 題目：755. Pour Water
 * 連結：[755. Pour Water](https://leetcode.com/problems/pour-water/)
 * 難度：Medium
 * 時間複雜度：O(V × N)
 * 空間複雜度：O(1)
 * 分類主題：array-linear-scan
 * 技巧：模擬每滴水, 先左後右
 * 筆記：每一滴水先往左找：只要旁邊不比目前高就能繼續流，記錄「最低且最靠近 k」的位置（嚴格更低才更新，所以同高度保留較近的）；左邊沒有比 k 更低的才往右找，兩邊都沒有就停在 k。
 */
class Solution {
public:
    vector<int> pourWater(vector<int>& heights, int volume, int k) {
        int n = heights.size();
        while (volume--) {
            int best = k;                              // 這滴水最後停的位置
            // 往左：只能流向「不比目前這格高」的位置
            for (int i = k - 1; i >= 0 && heights[i] <= heights[i + 1]; i--) {
                if (heights[i] < heights[best]) best = i;   // 嚴格更低才換，同高度保持較靠近 k 的
            }
            if (best != k) {                           // 左邊找得到更低的位置，優先往左
                heights[best]++;
                continue;
            }
            // 往右：同樣的規則
            for (int i = k + 1; i < n && heights[i] <= heights[i - 1]; i++) {
                if (heights[i] < heights[best]) best = i;
            }
            heights[best]++;                           // 右邊也沒有更低的位置時，best 還是 k：水停在原地
        }
        return heights;
    }
};
