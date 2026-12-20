/**
 * 題目：573. Squirrel Simulation
 * 連結：[573. Squirrel Simulation](https://leetcode.com/problems/squirrel-simulation/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：math
 * 技巧：總距離固定, 只有「第一顆堅果」的選擇會影響結果
 * 筆記：松鼠每撿一顆堅果都要把它送到樹下再回到下一顆堅果，除了第一顆以外，每顆堅果的來回都是 2 × 堅果到樹的距離；第一顆堅果則是從松鼠出發走到堅果、再走到樹，比「從樹出發」省下 (堅果到樹) − (松鼠到堅果) 的距離；所以先算出所有堅果都從樹來回的總距離，再選擇能省最多的堅果當第一顆（省的距離可能是負的，但仍然必須選一顆）。
 */
class Solution {
public:
    int minDistance(int height, int width, vector<int>& tree, vector<int>& squirrel, vector<vector<int>>& nuts) {
        auto dist = [](const vector<int>& a, const vector<int>& b) { return abs(a[0] - b[0]) + abs(a[1] - b[1]); };
        int total = 0, bestSaving = INT_MIN;
        for (const vector<int>& nut : nuts) {
            int toTree = dist(nut, tree);
            total += 2 * toTree;                             // 假設每顆都從樹出發來回
            bestSaving = max(bestSaving, toTree - dist(nut, squirrel));   // 第一顆改從松鼠位置出發能省多少
        }
        return total - bestSaving;
    }
};
