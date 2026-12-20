/**
 * 題目：1762. Buildings With an Ocean View
 * 連結：[1762. Buildings With an Ocean View](https://leetcode.com/problems/buildings-with-an-ocean-view/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：monotonic-stack
 * 技巧：由右往左掃描, 維護目前最高的建築
 * 筆記：海在右邊，一棟建築看得到海的條件是它比右邊所有建築都高；從右往左掃，記錄目前看過的最高高度，若當前建築嚴格高於這個高度就加入答案，最後把答案反轉成由小到大的索引（這等於一個只留下遞減序列的單調堆疊）。
 */
class Solution {
public:
    vector<int> findBuildings(vector<int>& heights) {
        vector<int> res;
        int tallest = 0;
        for (int i = (int)heights.size() - 1; i >= 0; i--) {
            if (heights[i] > tallest) {                      // 比右邊所有建築都高
                res.push_back(i);
                tallest = heights[i];
            }
        }
        reverse(res.begin(), res.end());
        return res;
    }
};
