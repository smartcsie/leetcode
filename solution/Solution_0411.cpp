/**
 * 題目：411. Minimum Unique Word Abbreviation
 * 連結：[411. Minimum Unique Word Abbreviation](https://leetcode.com/problems/minimum-unique-word-abbreviation/)
 * 難度：Hard
 * 時間複雜度：O(2^M × W)
 * 空間複雜度：O(W)
 * 分類主題：backtracking-combination
 * 技巧：以「保留哪些字母」的 bitmask 枚舉, 與字典的差異位元做 AND
 * 筆記：縮寫等同於選出一組「保留的字母位置」mask；字典裡同長度的單字只要在所有保留位置上都和 target 相同，縮寫就會撞名，所以預先算出每個單字與 target 的「差異位元」，mask 合法的條件是對每個差異位元都有交集；縮寫長度 = 保留字母數 + 連續縮寫段數，挑最短的 mask 即可，M 是 target 長度、W 是同長度的字典單字數。
 */
class Solution {
public:
    string minAbbreviation(string target, vector<string>& dictionary) {
        int m = target.size();
        vector<int> diffs;                             // 每個同長度單字與 target 不同的位置
        for (const string& w : dictionary) {
            if ((int)w.size() != m) continue;          // 長度不同的單字不可能撞名
            int d = 0;
            for (int i = 0; i < m; i++)
                if (w[i] != target[i]) d |= 1 << i;
            diffs.push_back(d);
        }
        int full = (1 << m) - 1;
        int bestMask = -1, bestLen = INT_MAX;
        for (int mask = 0; mask <= full; mask++) {     // mask 的 1 代表保留該位置的字母
            bool ok = true;
            for (int d : diffs) {
                if ((mask & d) == 0) { ok = false; break; }   // 保留的字母完全沒有區分出這個單字
            }
            if (!ok) continue;
            int zeros = ~mask & full;
            int runs = __builtin_popcount(zeros & ~(zeros << 1));   // 連續縮寫的段數
            int len = __builtin_popcount(mask) + runs;
            if (len < bestLen) { bestLen = len; bestMask = mask; }
        }
        string res;
        int count = 0;
        for (int i = 0; i < m; i++) {
            if (bestMask >> i & 1) {
                if (count) { res += to_string(count); count = 0; }
                res += target[i];
            } else {
                count++;
            }
        }
        if (count) res += to_string(count);
        return res;
    }
};
