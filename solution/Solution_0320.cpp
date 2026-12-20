/**
 * 題目：320. Generalized Abbreviation
 * 連結：[320. Generalized Abbreviation](https://leetcode.com/problems/generalized-abbreviation/)
 * 難度：Medium
 * 時間複雜度：O(N × 2^N)
 * 空間複雜度：O(N)
 * 分類主題：backtracking-combination
 * 技巧：每個字元「縮寫或保留」二選一, 累計連續縮寫的個數
 * 筆記：每個字元只有兩種選擇：縮寫（把連續縮寫的計數加 1）或保留（先把累積的計數寫成數字再接上這個字元、計數歸零），全部走完再把尾端剩下的計數補上，總共 2^N 種結果。
 */
class Solution {
public:
    vector<string> generateAbbreviations(string word) {
        vector<string> res;
        string cur;
        function<void(int, int)> dfs = [&](int i, int count) {
            if (i == (int)word.size()) {
                res.push_back(count ? cur + to_string(count) : cur);   // 結尾還有沒寫出來的計數
                return;
            }
            dfs(i + 1, count + 1);                     // 選擇縮寫這個字元
            size_t len = cur.size();
            if (count) cur += to_string(count);        // 選擇保留：先寫出累積的數字
            cur += word[i];
            dfs(i + 1, 0);
            cur.resize(len);                           // 還原
        };
        dfs(0, 0);
        return res;
    }
};
