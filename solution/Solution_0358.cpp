/**
 * 題目：358. Rearrange String k Distance Apart
 * 連結：[358. Rearrange String k Distance Apart](https://leetcode.com/problems/rearrange-string-k-distance-apart/)
 * 難度：Hard
 * 時間複雜度：O(N log 26)
 * 空間複雜度：O(1)
 * 分類主題：greedy-priority-queue
 * 技巧：最大堆挑剩餘次數最多的字元 + 冷卻佇列
 * 筆記：每次從最大堆取出剩餘次數最多的字元放到結果中，並把它放進冷卻佇列，當冷卻佇列長度達到 k 時，最早進入的字元已經離開冷卻區（與下次出現至少間隔 k），可以把它放回堆中繼續使用；如果過程中堆已經空了但字串還沒排完，代表無法重排，回傳空字串。
 */
class Solution {
public:
    string rearrangeString(string s, int k) {
        if (k <= 1) return s;
        int cnt[26] = {};
        for (char c : s) cnt[c - 'a']++;
        priority_queue<pair<int, char>> pq;                  // (剩餘次數, 字元)
        for (int i = 0; i < 26; i++)
            if (cnt[i]) pq.push({cnt[i], 'a' + i});
        queue<pair<int, char>> cooldown;
        string res;
        while (!pq.empty()) {
            auto [c, ch] = pq.top();
            pq.pop();
            res += ch;
            cooldown.push({c - 1, ch});
            if ((int)cooldown.size() >= k) {                 // 最早放入的字元冷卻完畢
                auto [c2, ch2] = cooldown.front();
                cooldown.pop();
                if (c2 > 0) pq.push({c2, ch2});
            }
        }
        return res.size() == s.size() ? res : "";
    }
};
