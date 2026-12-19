/**
 * 題目：2158. Amount of New Area Painted Each Day
 * 連結：[2158. Amount of New Area Painted Each Day](https://leetcode.com/problems/amount-of-new-area-painted-each-day/)
 * 難度：Hard
 * 時間複雜度：O((U + N) × α)
 * 空間複雜度：O(U)
 * 分類主題：union-find
 * 技巧：並查集跳過已塗區間, 路徑壓縮
 * 筆記：nxt[x] 代表從 x 起往右第一個還沒塗的單位格；塗完一格就把它連到 x + 1，之後再碰到這一段會直接跳過；每個單位格最多被塗一次，U 是座標範圍，所以總成本接近 O(U + N)。
 */
class Solution {
public:
    vector<int> amountPainted(vector<vector<int>>& paint) {
        int hi = 0;
        for (const vector<int>& p : paint) hi = max(hi, p[1]);
        vector<int> nxt(hi + 2);                       // nxt[x]：x 起往右第一個還沒塗的位置；多留一格當哨兵
        iota(nxt.begin(), nxt.end(), 0);
        auto find = [&](int x) {
            while (nxt[x] != x) {
                nxt[x] = nxt[nxt[x]];                  // 路徑減半：邊找邊把指標往前拉
                x = nxt[x];
            }
            return x;
        };
        vector<int> ans;
        ans.reserve(paint.size());
        for (const vector<int>& p : paint) {
            int painted = 0;
            for (int x = find(p[0]); x < p[1]; x = find(x)) {   // 一路跳到還沒塗的位置
                nxt[x] = x + 1;                        // 塗掉這格，之後會自動跳到 x + 1
                painted++;
            }
            ans.push_back(painted);
        }
        return ans;
    }
};
