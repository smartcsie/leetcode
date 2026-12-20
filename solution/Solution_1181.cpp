/**
 * 題目：1181. Before and After Puzzle
 * 連結：[1181. Before and After Puzzle](https://leetcode.com/problems/before-and-after-puzzle/)
 * 難度：Medium
 * 時間複雜度：O(N^2 × L)
 * 空間複雜度：O(N^2 × L)
 * 分類主題：hash-table-counting
 * 技巧：記錄每個片語的首尾單字, 兩兩配對後用 set 去重排序
 * 筆記：先把每個片語的第一個單字與最後一個單字取出；對每一對不同的片語 (i, j)，若 i 的最後一個單字等於 j 的第一個單字，就把 i 完整接上 j 去掉第一個單字的部分，共用的單字只保留一份；結果要求不重複且字典序排序，直接放進 set 即可。
 */
class Solution {
public:
    vector<string> beforeAndAfterPuzzles(vector<string>& phrases) {
        int n = phrases.size();
        vector<string> first(n), last(n);
        for (int i = 0; i < n; i++) {
            size_t sp = phrases[i].find(' ');
            first[i] = sp == string::npos ? phrases[i] : phrases[i].substr(0, sp);
            size_t rp = phrases[i].rfind(' ');
            last[i] = rp == string::npos ? phrases[i] : phrases[i].substr(rp + 1);
        }
        set<string> res;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i == j || last[i] != first[j]) continue;
                res.insert(phrases[i] + phrases[j].substr(first[j].size()));   // 共用的單字只保留一份
            }
        }
        return vector<string>(res.begin(), res.end());
    }
};
