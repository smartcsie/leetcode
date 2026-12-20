/**
 * 題目：444. Sequence Reconstruction
 * 連結：[444. Sequence Reconstruction](https://leetcode.com/problems/sequence-reconstruction/)
 * 難度：Medium
 * 時間複雜度：O(N + S)
 * 空間複雜度：O(N + S)
 * 分類主題：topological-sort
 * 技巧：拓撲排序, 佇列長度必須恆為 1
 * 筆記：每個 sequence 內相鄰兩個數字形成一條「先後」邊；nums 是唯一最短超序列，等價於這張圖的拓撲順序唯一且就是 nums——做 Kahn 演算法時，只要任何時刻佇列裡有兩個以上的節點，順序就不唯一；另外每次取出的節點要和 nums 對應位置相同，最後也要剛好取完 n 個；S 是所有 sequence 的總長度。
 */
class Solution {
public:
    bool sequenceReconstruction(vector<int>& nums, vector<vector<int>>& sequences) {
        int n = nums.size();
        vector<vector<int>> adj(n + 1);
        vector<int> indeg(n + 1, 0);
        for (const vector<int>& seq : sequences) {
            for (size_t i = 0; i + 1 < seq.size(); i++) {
                adj[seq[i]].push_back(seq[i + 1]);           // 相鄰兩數的先後關係
                indeg[seq[i + 1]]++;
            }
        }
        queue<int> q;
        for (int v = 1; v <= n; v++)
            if (indeg[v] == 0) q.push(v);
        int idx = 0;
        while (!q.empty()) {
            if (q.size() > 1) return false;                  // 同時有兩個候選，順序不唯一
            int u = q.front();
            q.pop();
            if (nums[idx++] != u) return false;              // 唯一的順序也必須等於 nums
            for (int v : adj[u])
                if (--indeg[v] == 0) q.push(v);
        }
        return idx == n;
    }
};
