/**
 * 題目：356. Line Reflection
 * 連結：[356. Line Reflection](https://leetcode.com/problems/line-reflection/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：hash-table-counting
 * 技巧：對稱軸由最小與最大 x 決定, 雜湊集合檢查鏡像點
 * 筆記：若存在垂直對稱軸，最左與最右的點一定互為鏡像，所以對稱軸的位置是 (minX + maxX) / 2；為了避免小數，用 sum = minX + maxX 表示，點 (x, y) 的鏡像點就是 (sum - x, y)；把所有點放進集合（自動去除重複的點），逐一檢查每個點的鏡像點是否也在集合中。
 */
class Solution {
public:
    bool isReflected(vector<vector<int>>& points) {
        set<pair<int, int>> pts;
        int minX = INT_MAX, maxX = INT_MIN;
        for (const vector<int>& p : points) {
            pts.insert({p[0], p[1]});
            minX = min(minX, p[0]);
            maxX = max(maxX, p[0]);
        }
        long long sum = (long long)minX + maxX;              // 對稱軸 x = sum / 2
        for (const auto& p : pts) {
            if (!pts.count({(int)(sum - p.first), p.second})) return false;
        }
        return true;
    }
};
