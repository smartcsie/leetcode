/**
 * 題目：256. Paint House
 * 連結：[256. Paint House](https://leetcode.com/problems/paint-house/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：dp-state-machine
 * 技巧：三色狀態, 滾動變數
 * 筆記：第 i 間房子塗某個顏色的最小總花費，等於這個顏色的價格加上前一間「另外兩種顏色」的最小花費；只需要前一間三個值，所以用三個變數滾動即可。
 */
class Solution {
public:
    int minCost(vector<vector<int>>& costs) {
        int r = 0, g = 0, b = 0;                       // 前一間房子塗紅、綠、藍的最小總花費
        for (const vector<int>& c : costs) {
            int nr = c[0] + min(g, b);                 // 這間塗紅：前一間只能是綠或藍
            int ng = c[1] + min(r, b);
            int nb = c[2] + min(r, g);
            r = nr; g = ng; b = nb;
        }
        return min({r, g, b});
    }
};
