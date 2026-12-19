/**
 * 題目：759. Employee Free Time
 * 連結：[759. Employee Free Time](https://leetcode.com/problems/employee-free-time/)
 * 難度：Hard
 * 時間複雜度：O(N log N)
 * 空間複雜度：O(N)
 * 分類主題：array-interval
 * 技巧：攤平排序, 合併區間找空隙
 * 筆記：所有員工的工作時段攤平後依開始時間排序，一邊掃描一邊維護目前「最遠的結束時間」；下一個開始時間比它還晚，中間就是所有人的共同空閒時段（有限區間，不含最前面與最後面的無限空閒）。
 */
class Solution {
public:
    vector<Interval> employeeFreeTime(vector<vector<Interval>> schedule) {
        vector<Interval> all;
        for (const auto& employee : schedule)
            for (const Interval& iv : employee) all.push_back(iv);   // 不管是誰的時段，攤平成一個清單
        sort(all.begin(), all.end(), [](const Interval& a, const Interval& b) { return a.start < b.start; });
        vector<Interval> ans;
        int reach = all[0].end;                        // 目前已經被「有人在工作」覆蓋到的最遠時間
        for (size_t i = 1; i < all.size(); i++) {
            if (all[i].start > reach) ans.push_back(Interval(reach, all[i].start));   // 出現空隙：所有人都有空
            reach = max(reach, all[i].end);
        }
        return ans;
    }
};
