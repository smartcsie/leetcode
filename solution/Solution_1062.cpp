/**
 * 題目：1062. Longest Repeating Substring
 * 連結：[1062. Longest Repeating Substring](https://leetcode.com/problems/longest-repeating-substring/)
 * 難度：Medium
 * 時間複雜度：O(N² log N)（二分搜尋 log N 次，每次檢查掃 N 個子字串，每個子字串 hash 要 O(len)）
 * 空間複雜度：O(N)（set 裡存 string_view，只存指標與長度，不複製字串）
 * 分類主題：binary-search-find-left-bound
 * 技巧：對「答案的長度」做二分搜尋（可行性單調：長度 L 能重複出現 → L-1 也能）；用 unordered_set<string_view> 判斷有沒有長度為 len 的子字串出現兩次
 */
class Solution {
    bool has(const string& s, int len) {                      // 有沒有長度為 len 的子字串出現至少兩次
        unordered_set<string_view> seen;                      // string_view 只指向 s 內部，不複製字串，省記憶體與複製時間
        string_view sv(s);
        for(int i = 0; i + len <= (int)s.size(); i++) {       // 所有長度為 len 的起點；(int) 避免 int 與 size_t 比較的問題
            if(!seen.insert(sv.substr(i, len)).second) return true;   // 插入失敗代表之前出現過
        }
        return false;
    }
public:
    int longestRepeatingSubstring(string s) {
        int n = s.size();
        // 單調性：若長度 L 的子字串能重複出現，那麼取它的前 L-1 個字元，長度 L-1 一定也能重複出現
        // 所以「可行 / 不可行」是 [可行...可行, 不可行...不可行]，可以二分搜尋「最大的可行長度」
        // 長度 n 的子字串只有 1 個，不可能重複，所以上界是 n - 1；長度 0 當作永遠可行（沒有重複就回傳 0）
        int lo = 0, hi = n - 1;                               // 答案在 [0, n-1]
        while(lo < hi) {
            int mid = (lo + hi + 1) / 2;                      // 取上中位數，避免死迴圈
            // 找「最大可行值」要取上中位數：若 lo = mid 搭配下中位數，lo = hi - 1 時 mid == lo，會一直原地打轉
            if(has(s, mid)) lo = mid;                         // mid 可行，答案至少是 mid
            else hi = mid - 1;                                // mid 不可行，答案一定比 mid 小
        }
        return lo;                                            // n = 1 時 hi = 0，直接回傳 0
    }
};

