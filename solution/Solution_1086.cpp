/**
 * 題目：1086. High Five
 * 連結：[1086. High Five](https://leetcode.com/problems/high-five/)
 * 難度：Easy
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：hash-table-mapping
 * 技巧：直接定址表（學生 id 當索引）+ 每位學生一個大小 ≤ 5 的 min-heap（Top-K）+ 隨時維護總和
 */
class Solution {
public:
    vector<vector<int>> highFive(vector<vector<int>>& items) {
        // id 範圍是 1~1000，直接拿 id 當索引，不需要 unordered_map
        // minHeaps[id]：該學生「目前最高的 5 個分數」，用 min-heap，堆頂 = 這 5 個裡最小的
        // （要淘汰時只需要知道最小的是誰，所以用 min-heap 而不是 max-heap）
        vector<priority_queue<int, vector<int>, greater<int>>> minHeaps(1001);
        array<int, 1001> sum{};                        // 每個學生目前 heap 內分數的總和（{} 全部初始化為 0）

        for(const vector<int>& item : items) {
            int id = item[0], score = item[1];
            auto& pq = minHeaps[id];                   // 用參考，避免每次重複 minHeaps[id] 查找

            if(pq.size() == 5) {
                // heap 已滿 5 個：新分數必須比目前第 5 名（堆頂）更高才有資格進來
                if(score <= pq.top()) continue;        // 進不了前 5 名，直接略過，省一次 push + pop
                sum[id] -= pq.top();                   // 把最小的換掉，同步扣掉它的分數
                pq.pop();                              // 先 pop 再 push，heap 大小永遠不會超過 5
            }
            pq.push(score);                            // 還沒滿 5 個，或剛騰出一個位置
            sum[id] += score;                          // 同步加上新分數，之後不用再把 heap 拆開算總和
        }

        vector<vector<int>> ans;
        // 從 id = 1 掃到 1000，輸出自然就依 id 由小到大排序（題目要求）
        for(int id = 1; id <= 1000; id++) {
            if(minHeaps[id].size() < 5) continue;      // 沒出現過的學生（題目保證出現的人至少有 5 筆）
            // sum / 5 是整數除法，向下取整，符合題目要求
            ans.push_back({id, sum[id] / 5});
        }
        return ans;
    }
};
