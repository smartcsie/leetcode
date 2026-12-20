/**
 * 題目：2282. Number of People That Can Be Seen in a Grid
 * 連結：[2282. Number of People That Can Be Seen in a Grid](https://leetcode.com/problems/number-of-people-that-can-be-seen-in-a-grid/)
 * 難度：Medium
 * 時間複雜度：O(M × N)
 * 空間複雜度：O(M + N)
 * 分類主題：monotonic-stack
 * 技巧：每一列、每一行各做一次單調堆疊, 處理相等高度
 * 筆記：每個人只能看到右邊或下方的人，而且中間的人都要比兩端的兩人矮；從右往左（或從下往上）掃描並維護堆疊，當前的人比堆疊頂端高就代表他看得到頂端並彈出，彈完後若堆疊還有元素，那個元素（高度大於等於自己）也看得到，所以再加 1；若它和自己一樣高，要把它彈出，因為再左邊的人被「和自己一樣高的人」擋住，看不到它背後的人。
 */
class Solution {
public:
    vector<vector<int>> seePeople(vector<vector<int>>& heights) {
        int m = heights.size(), n = heights[0].size();
        vector<vector<int>> ans(m, vector<int>(n, 0));
        // 一條線（一列或一行）的處理方式：由遠到近掃描，stack 只保留可能被後面的人看到的
        auto scan = [&](int count, auto height, auto addTo) {
            vector<int> st;
            for (int k = count - 1; k >= 0; k--) {
                int h = height(k), seen = 0;
                while (!st.empty() && st.back() < h) {       // 比自己矮的都看得到
                    seen++;
                    st.pop_back();
                }
                if (!st.empty()) {                           // 第一個不比自己矮的也看得到
                    seen++;
                    if (st.back() == h) st.pop_back();       // 相同高度擋住更遠的人
                }
                st.push_back(h);
                addTo(k, seen);
            }
        };
        for (int i = 0; i < m; i++)
            scan(n, [&](int j) { return heights[i][j]; }, [&](int j, int c) { ans[i][j] += c; });
        for (int j = 0; j < n; j++)
            scan(m, [&](int i) { return heights[i][j]; }, [&](int i, int c) { ans[i][j] += c; });
        return ans;
    }
};
