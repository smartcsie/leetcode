/**
 * 題目：267. Palindrome Permutation II
 * 連結：[267. Palindrome Permutation II](https://leetcode.com/problems/palindrome-permutation-ii/)
 * 難度：Medium
 * 時間複雜度：O((N/2)!)
 * 空間複雜度：O(N)
 * 分類主題：backtracking-permutation
 * 技巧：只排列左半邊, 出現次數剩餘表避免重複
 * 筆記：能組成回文的條件是出現奇數次的字元最多一個；把每個字元用掉一半（兩兩一對）後只需要排列左半邊，以「剩餘次數」表回溯（同一層同一字元只選一次，所以不會產生重複排列），最後再接上中間字元與反轉的左半邊。
 */
class Solution {
public:
    vector<string> generatePalindromes(string s) {
        int cnt[256] = {};
        for (unsigned char c : s) cnt[c]++;
        int odd = 0;
        char mid = 0;
        int halfLen = 0;
        for (int c = 0; c < 256; c++) {
            if (cnt[c] % 2) { odd++; mid = (char)c; }
            cnt[c] /= 2;                               // 左半邊可以使用的次數
            halfLen += cnt[c];
        }
        if (odd > 1) return {};                        // 奇數次的字元超過一個，不可能是回文
        vector<string> res;
        string half;
        function<void()> dfs = [&]() {
            if ((int)half.size() == halfLen) {
                string right(half.rbegin(), half.rend());
                res.push_back(half + (odd ? string(1, mid) : "") + right);
                return;
            }
            for (int c = 0; c < 256; c++) {            // 同一層每種字元最多選一次，避免重複
                if (cnt[c] == 0) continue;
                cnt[c]--;
                half.push_back((char)c);
                dfs();
                half.pop_back();
                cnt[c]++;
            }
        };
        dfs();
        return res;
    }
};
