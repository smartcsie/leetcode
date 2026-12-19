/**
 * 題目：2237. Count Positions on Street With Required Brightness
 * 連結：[2237. Count Positions on Street With Required Brightness](https://leetcode.com/problems/count-positions-on-street-with-required-brightness/)
 * 難度：Medium
 * 時間複雜度：O(N + M)
 * 空間複雜度：O(N)
 * 分類主題：array-difference-array
 * 技巧：差分陣列, 範圍夾在 0 到 n-1
 * 筆記：每盞燈照亮 [pos - range, pos + range]，先把範圍夾在街道 [0, n-1] 之內，再用差分陣列加 1；最後前綴和還原每個位置的亮度，跟需求比較。
 */
class Solution {
public:
    int meetRequirement(int n, vector<vector<int>>& lights, vector<int>& requirement) {
        vector<int> diff(n + 1, 0);                    // 多一格避免 hi + 1 越界
        for (const vector<int>& l : lights) {
            int lo = max(0, l[0] - l[1]);              // 照亮範圍不能超出街道
            int hi = min(n - 1, l[0] + l[1]);
            diff[lo]++;
            diff[hi + 1]--;
        }
        int ans = 0, brightness = 0;
        for (int i = 0; i < n; i++) {
            brightness += diff[i];                     // 前綴和 = 這個位置被幾盞燈照亮
            if (brightness >= requirement[i]) ans++;
        }
        return ans;
    }
};
