/**
 * 題目：666. Path Sum IV
 * 連結：[666. Path Sum IV](https://leetcode.com/problems/path-sum-iv/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：tree-dfs-path
 * 技巧：三位數編碼還原子節點編號, 雜湊表存值
 * 筆記：每個三位數是「深度、位置、值」，深度 d 位置 p 的左右子節點編號固定是 (d+1, 2p-1) 與 (d+1, 2p)；把「深度位置」兩位數當鍵存值，DFS 時累加路徑和，走到葉子（沒有任何子節點）就把路徑和加進答案。
 */
class Solution {
public:
    int pathSum(vector<int>& nums) {
        unordered_map<int, int> val;                   // 鍵 = 深度 × 10 + 位置
        for (int x : nums) val[x / 10] = x % 10;
        int total = 0;
        function<void(int, int)> dfs = [&](int node, int sum) {
            sum += val.at(node);
            int d = node / 10, p = node % 10;
            int left = (d + 1) * 10 + 2 * p - 1;       // 左子節點
            int right = left + 1;                      // 右子節點
            bool hasLeft = val.count(left), hasRight = val.count(right);
            if (!hasLeft && !hasRight) { total += sum; return; }   // 葉子：一條完整的路徑
            if (hasLeft) dfs(left, sum);
            if (hasRight) dfs(right, sum);
        };
        dfs(nums[0] / 10, 0);                          // 第一個一定是根（深度 1、位置 1）
        return total;
    }
};
