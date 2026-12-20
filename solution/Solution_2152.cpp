/**
 * 題目：2152. Minimum Number of Lines to Cover Points
 * 連結：[2152. Minimum Number of Lines to Cover Points](https://leetcode.com/problems/minimum-number-of-lines-to-cover-points/)
 * 難度：Medium
 * 時間複雜度：O(2^N × N)
 * 空間複雜度：O(2^N)
 * 分類主題：backtracking-combination
 * 技巧：狀態壓縮, 每次處理編號最小且尚未被覆蓋的點
 * 筆記：先預處理每兩點連成的直線能一次覆蓋哪些點（用叉積判斷共線並記成 bitmask）；DP 狀態是「已經覆蓋的點集合」，每次只處理編號最小的未覆蓋點，它要嘛自己單獨一條線，要嘛和另一個點連線一起蓋掉共線的點，這樣每個狀態只需要枚舉 N 種選擇。
 */
class Solution {
public:
    int minimumLines(vector<vector<int>>& points) {
        int n = points.size();
        vector<vector<int>> lineMask(n, vector<int>(n, 0));   // lineMask[i][j]：過 i、j 兩點的直線覆蓋哪些點
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                for (int k = 0; k < n; k++) {
                    long long cross = (long long)(points[j][0] - points[i][0]) * (points[k][1] - points[i][1])
                                    - (long long)(points[j][1] - points[i][1]) * (points[k][0] - points[i][0]);
                    if (cross == 0) lineMask[i][j] |= 1 << k;   // 叉積為 0 代表三點共線
                }
            }
        }
        vector<int> memo(1 << n, -1);
        function<int(int)> dp = [&](int covered) -> int {
            if (covered == (1 << n) - 1) return 0;
            int& res = memo[covered];
            if (res >= 0) return res;
            int i = __builtin_ctz(~covered);           // 編號最小的未覆蓋點
            res = 1 + dp(covered | (1 << i));          // 為這個點單獨畫一條線
            for (int j = i + 1; j < n; j++) {
                res = min(res, 1 + dp(covered | lineMask[i][j]));   // 或與 j 連線，順便蓋掉所有共線的點
            }
            return res;
        };
        return dp(0);
    }
};
