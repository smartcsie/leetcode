/**
 * 題目：1940. Longest Common Subsequence Between Sorted Arrays
 * 連結：[1940. Longest Common Subsequence Between Sorted Arrays](https://leetcode.com/problems/longest-common-subsequence-between-sorted-arrays/)
 * 難度：Medium
 * 時間複雜度：O(S + 100)（S = 所有陣列元素總數；100 是值域大小，視為常數）
 * 空間複雜度：O(1)
 * 分類主題：hash-table-intersection
 * 技巧：多個「嚴格遞增」陣列的交集 = 計數，出現次數 == 陣列個數的值就是共同元素；值域只有 1~100，用陣列當計數表
 */
class Solution {
public:
    vector<int> longestCommonSubsequence(vector<vector<int>>& arrays) {
        // 值域是 1~100，直接用陣列計數，index = 數值本身
        // uint8_t 夠用：每個值最多被計 arrays.size() 次，而題目限制 arrays.size() <= 100 < 256
        // 一定要寫 {} 初始化成 0，否則 array 裡面是未定義的垃圾值（區域變數不會自動歸零）
        array<uint8_t, 101> counts{};
        int n = arrays.size();                          // 陣列個數
        for(const vector<int>& arr : arrays) {
            // 每個陣列都是「嚴格遞增」，同一個陣列內不會有重複值，
            // 所以同一個值在一個陣列裡最多加 1 次，不會把同一個陣列重複計算
            for(const int& x : arr) counts[x]++;
        }
        vector<int> ans;
        ans.reserve(100);                               // 答案最多 100 個，預先配置避免擴容
        // 從 1 掃到 100，輸出自然就是遞增順序，符合「回傳的子序列要排序」
        for(int x = 1; x <= 100; x++) {
            // 出現次數 == 陣列個數，代表這個值在「每一個」陣列裡都出現過 → 共同元素
            if(counts[x] == n) ans.push_back(x);
        }
        return ans;
    }
};

/**
 * 驗證：
 * arrays = [[1,3,4],[1,4,7,9]]  → counts[1]=2, counts[3]=1, counts[4]=2, counts[7]=1, counts[9]=1
 * n = 2 → 答案 [1,4]
 * arrays = [[2,3,6,8],[1,2,3,5,6,7,10],[2,3,4,6,9]] → 2、3、6 都出現 3 次 → [2,3,6]
 *
 * 重點：
 * - 因為每個陣列嚴格遞增（不含重複），「出現次數 == n」才等於「每個陣列都有」。
 *   如果陣列可能有重複值，就要先去重，或改用 bitset / 每個陣列各自標記一次。
 * - 題目要的「最長共同子序列」，在嚴格遞增陣列下就是「共同元素的交集」，不需要 DP。
 * - 沒寫 {} 的 counts 在小測資有時剛好通過（記憶體恰好是 0），這是典型「測試通過不代表正確」。
 *
 * 替代寫法（雙指標，不依賴值域，適合值很大時）：
 *     先取第一個陣列為 res，之後逐一與其他陣列做 set_intersection：
 *     for(int i = 1; i < n; i++) {
 *         vector<int> tmp;
 *         set_intersection(res.begin(), res.end(), arrays[i].begin(), arrays[i].end(), back_inserter(tmp));
 *         res = move(tmp);
 *     }
 *     時間 O(S)，空間 O(最短陣列長度)。
 */
