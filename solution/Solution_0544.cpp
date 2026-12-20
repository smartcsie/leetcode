/**
 * 題目：544. Output Contest Matches
 * 連結：[544. Output Contest Matches](https://leetcode.com/problems/output-contest-matches/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：string
 * 技巧：每一輪頭尾配對, 用字串表示賽程
 * 筆記：n 支隊伍依排名由 1 到 n，每一輪把第一名和最後一名配對、第二名和倒數第二名配對……，每一對用 (a,b) 表示，下一輪的「隊伍」就是上一輪的配對字串，再繼續頭尾配對，直到只剩下一個字串就是最終賽程；n 保證是 2 的冪，所以每輪恰好折半。
 */
class Solution {
public:
    string findContestMatch(int n) {
        vector<string> teams;
        for (int i = 1; i <= n; i++) teams.push_back(to_string(i));
        while (teams.size() > 1) {
            vector<string> next;
            for (size_t i = 0; i < teams.size() / 2; i++)
                next.push_back("(" + teams[i] + "," + teams[teams.size() - 1 - i] + ")");   // 強弱配對
            teams = next;
        }
        return teams[0];
    }
};
