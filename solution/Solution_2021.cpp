/**
 * 題目：2021. Brightest Position on Street
 * 連結：[2021. Brightest Position on Street](https://leetcode.com/problems/brightest-position-on-street/)
 * 難度：Medium
 * 時間複雜度：O(N log N)
 * 空間複雜度：O(N)
 * 分類主題：array-difference-array
 * 技巧：掃描線, 事件排序
 * 筆記：每盞燈照亮 [pos - range, pos + range]，用事件表示「從左端點開始 +1、右端點之後 -1」，按位置由小到大掃描；只在亮度嚴格變大時更新答案，所以平手時自然留下最小的位置。
 */
class Solution {
public:
    int brightestPosition(vector<vector<int>>& lights) {
        map<int, int> events;                          // 位置 -> 亮度變化量，map 自動由小到大排序
        for (const vector<int>& l : lights) {
            events[l[0] - l[1]]++;                     // 照亮範圍的左端
            events[l[0] + l[1] + 1]--;                 // 右端的下一個位置開始不亮
        }
        int cur = 0, bestBrightness = INT_MIN, bestPos = 0;
        for (const auto& [pos, delta] : events) {
            cur += delta;
            if (cur > bestBrightness) {                // 嚴格大於：平手時保留位置較小的
                bestBrightness = cur;
                bestPos = pos;
            }
        }
        return bestPos;
    }
};
