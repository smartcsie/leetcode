/**
 * 題目：1274. Number of Ships in a Rectangle
 * 連結：[1274. Number of Ships in a Rectangle](https://leetcode.com/problems/number-of-ships-in-a-rectangle/)
 * 難度：Hard
 * 時間複雜度：O(S × log(Size))
 * 空間複雜度：O(log(Size))
 * 分類主題：binary-search
 * 技巧：分治四等分, 空矩形直接剪枝
 * 筆記：用 hasShips 詢問某個矩形內有沒有船，沒有就整塊剪掉；矩形縮成單一格子且有船就是一艘船；否則把矩形沿中線切成四個小矩形遞迴處理並加總；船最多只有 10 艘，每艘船沿著遞迴的路徑最多讓 log(邊長) 層的矩形被詢問，所以呼叫次數不會超過限制。
 */
/**
 * // This is Sea's API interface.
 * // You should not implement it, or speculate about its implementation
 * class Sea {
 *   public:
 *     bool hasShips(vector<int> topRight, vector<int> bottomLeft);
 * };
 */
class Solution {
public:
    int countShips(Sea sea, vector<int> topRight, vector<int> bottomLeft) {
        int x1 = bottomLeft[0], y1 = bottomLeft[1], x2 = topRight[0], y2 = topRight[1];
        if (x1 > x2 || y1 > y2) return 0;                    // 空矩形
        if (!sea.hasShips(topRight, bottomLeft)) return 0;   // 沒有船，整塊剪掉
        if (x1 == x2 && y1 == y2) return 1;                  // 只剩一格且有船
        int mx = (x1 + x2) / 2, my = (y1 + y2) / 2;
        return countShips(sea, {mx, my}, {x1, y1})           // 左下
             + countShips(sea, {mx, y2}, {x1, my + 1})       // 左上
             + countShips(sea, {x2, my}, {mx + 1, y1})       // 右下
             + countShips(sea, {x2, y2}, {mx + 1, my + 1});  // 右上
    }
};
