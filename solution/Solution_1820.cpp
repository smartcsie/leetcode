/**
 * 題目：1820. Maximum Number of Accepted Invitations
 * 連結：[1820. Maximum Number of Accepted Invitations](https://leetcode.com/problems/maximum-number-of-accepted-invitations/)
 * 難度：Medium
 * 時間複雜度：O(M × M × N)
 * 空間複雜度：O(N)
 * 分類主題：graph-dfs
 * 技巧：二分圖最大匹配（匈牙利演算法）
 * 筆記：男生和女生各自一邊，grid[i][j] = 1 代表第 i 個男生可以邀請第 j 個女生，每人最多只能接受一次邀請，這就是二分圖最大匹配；用匈牙利演算法，對每個男生嘗試找一個女生，若女生已經被別人邀請，就試著讓原本邀請她的男生改邀請別人（遞迴找增廣路徑）。
 */
class Solution {
public:
    int maximumInvitations(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<int> matchGirl(n, -1);                        // 每個女生目前配對到的男生
        vector<bool> seen;
        function<bool(int)> tryMatch = [&](int boy) -> bool {
            for (int g = 0; g < n; g++) {
                if (!grid[boy][g] || seen[g]) continue;
                seen[g] = true;
                if (matchGirl[g] == -1 || tryMatch(matchGirl[g])) {   // 空著，或原本的男生能改邀別人
                    matchGirl[g] = boy;
                    return true;
                }
            }
            return false;
        };
        int count = 0;
        for (int b = 0; b < m; b++) {
            seen.assign(n, false);
            if (tryMatch(b)) count++;
        }
        return count;
    }
};
