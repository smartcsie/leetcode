/**
 * 題目：1272. Remove Interval
 * 連結：[1272. Remove Interval](https://leetcode.com/problems/remove-interval/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：array-interval
 * 技巧：區間切割, 一次掃描
 * 筆記：每個區間跟要移除的 [a, b) 比較：完全不重疊就整個保留；有重疊時，區間左邊超出 a 的部分 [l, a) 要留、右邊超出 b 的部分 [b, r) 要留；因為輸入已排序且不重疊，輸出也會自然保持排序。
 */
class Solution {
public:
    vector<vector<int>> removeInterval(vector<vector<int>>& intervals, vector<int>& toBeRemoved) {
        int a = toBeRemoved[0], b = toBeRemoved[1];
        vector<vector<int>> ans;
        for (const vector<int>& it : intervals) {
            int l = it[0], r = it[1];
            if (r <= a || l >= b) {                    // 完全在要移除區間的左邊或右邊（半開區間，相接不算重疊）
                ans.push_back({l, r});
            } else {
                if (l < a) ans.push_back({l, a});      // 左邊被留下來的部分
                if (r > b) ans.push_back({b, r});      // 右邊被留下來的部分
            }
        }
        return ans;
    }
};
