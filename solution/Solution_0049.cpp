/*
題目：49. Group Anagrams
難度：Medium
描述：給定字串陣列 strs，把字母相同但排列不同的字串（異位詞）分在同一組，回傳所有分組，組的順序不限。
分類主題：hash-table-mapping
技巧：計數字串當 key, try_emplace, std::move, 結構化綁定
時間複雜度：O(N × (L + 26))
空間複雜度：O(N × L)
筆記：key 是 26 個 char 組成的字串，每個 char 存一個字母的出現次數；字串長度小於 128 時計數不會溢位，key 和計數向量一一對應，不會有 hash 碰撞（不要用 h = h × 31 + x 這類 hash 值當精確 key）。
解法思路：
1. 異位詞的字母計數完全相同，所以用「26 個字母各出現幾次」當分組依據，不用排序。
2. 對每個字串統計計數，直接寫進一個長度 26 的 string，當作 key。字串長度小於 128 時 char 裝得下每個計數，所以不同的計數向量一定得到不同的 key。
3. index 記錄「key 對應 ans 的哪一組」。try_emplace 找不到 key 時才插入並登記新的位置，找到就回傳既有的位置，一次查詢同時完成判斷和插入。
4. 第一次看到某個 key 就在 ans 開一個新組，然後把字串 move 進對應的組，避免複製。strs 是非 const 的參考，這樣 move 是安全的。
*/

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, int> index;           // 計數 key -> ans 裡的位置
        index.reserve(strs.size() * 2);             // 先配好桶數，避免插入時反覆 rehash
        vector<vector<string>> ans;
        for (string& s : strs) {                    // 用非 const 參考，後面才能 move 走字串
            string key(26, 0);                      // 26 個 char，每個存對應字母的出現次數
            for (char c : s) ++key[c - 'a'];        // 統計 s 的字母計數
            auto [it, inserted] = index.try_emplace(move(key), (int)ans.size());   // key 不存在才插入，位置登記成目前 ans 的大小；存在就不動 key
            if (inserted) ans.emplace_back();       // 第一次看到這個 key，開新的一組
            ans[it->second].push_back(move(s));     // 字串直接搬進去，不複製
        }
        return ans;
    }
};