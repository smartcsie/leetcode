/**
 * 題目：734. Sentence Similarity
 * 連結：[734. Sentence Similarity](https://leetcode.com/problems/sentence-similarity/)
 * 難度：Easy
 * 時間複雜度：O(P + N)（P = similarPairs 數量，N = 句子長度；單字長度 ≤ 20 視為常數，每個單字只 hash 一次）
 * 空間複雜度：O(P + N)
 * 分類主題：hash-table-existence
 * 技巧：字串 → 整數編號（string interning）+ 把兩個編號打包成 uint64_t 當 key，用 hash set 判斷「這組 pair 存不存在」
 */
class Solution {
public:
    bool areSentencesSimilar(vector<string>& sentence1, vector<string>& sentence2,
                             vector<vector<string>>& similarPairs) {
        int n = sentence1.size();
        if(n != (int)sentence2.size()) return false;           // 長度不同一定不相似，先擋掉

        // 把每個字串對應成一個整數編號：之後比對、查表都只比整數，不用重複 hash / 比較字串
        unordered_map<string, int> id;
        id.reserve(similarPairs.size() * 2 + n * 2);            // 預先配置 bucket，避免中途 rehash
        // 取得字串編號：沒看過就給新編號（目前 id 的大小），看過就回傳舊編號
        // try_emplace 的第二個參數 id.size() 在插入「前」就算好了，所以新編號 = 插入前的大小，從 0 開始遞增
        auto getId = [&](const string& s) { return id.try_emplace(s, (int)id.size()).first->second; };
        // 把兩個 int 編號打包成一個 uint64_t：a 放高 32 bit，b 放低 32 bit
        // b 先轉成 uint32_t 是為了避免負數 sign extension 汙染高位（雖然編號不會是負的，這是好習慣）
        auto key = [](int a, int b) { return ((uint64_t)a << 32) | (uint32_t)b; };

        unordered_set<uint64_t> seen;                           // 存所有「相似的 (a, b) 組合」
        seen.reserve(similarPairs.size() * 2);
        for(const vector<string>& p : similarPairs) {
            int a = getId(p[0]), b = getId(p[1]);
            // 相似關係是「對稱」的（題目：x 與 y 相似 ⇒ y 與 x 也相似），所以兩個方向都存
            // 這樣查詢時就不用判斷順序，也不需要 (b, a) 再查一次
            seen.insert(key(a, b));
            seen.insert(key(b, a));
        }
        // 注意：相似關係「不具遞移性」（a~b、b~c 不代表 a~c），所以不能用 Union-Find，只能直接查 pair

        for(int i = 0; i < n; i++) {
            int a = getId(sentence1[i]), b = getId(sentence2[i]);        // 每個單字只 hash 一次
            // 單字完全相同（編號相同）本來就算相似；不同的話，必須剛好有這組 pair 才行
            if(a != b && !seen.count(key(a, b))) return false;           // 相同的單字編號一定相同，只比整數
        }
        return true;                                            // 每個位置都相似
    }
};