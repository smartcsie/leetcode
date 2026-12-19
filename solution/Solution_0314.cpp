/**
 * 題目：314. Binary Tree Vertical Order Traversal
 * 連結：[314. Binary Tree Vertical Order Traversal](https://leetcode.com/problems/binary-tree-vertical-order-traversal/)
 * 難度：Medium
 * 時間複雜度：O(N log N)
 * 空間複雜度：O(N)
 * 分類主題：tree-bfs-level-order
 * 技巧：BFS 記錄欄位, map 依欄位排序
 * 筆記：BFS 本來就是由上到下、同一層由左到右，所以每個欄位依 BFS 的順序放進去就符合題目要求；欄位編號用 map 自動由小到大排序（左走 -1、右走 +1）。
 */
class Solution {
public:
    vector<vector<int>> verticalOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if (!root) return ans;
        map<int, vector<int>> columns;                 // 欄位編號 -> 該欄由上到下的節點值，map 會依欄位由小到大排序
        queue<pair<TreeNode*, int>> q;                 // {節點, 欄位編號}
        q.push({root, 0});
        while (!q.empty()) {
            auto [node, col] = q.front();              // 先複製出來再 pop，避免參考失效
            q.pop();
            columns[col].push_back(node->val);
            if (node->left) q.push({node->left, col - 1});
            if (node->right) q.push({node->right, col + 1});
        }
        for (auto& [col, values] : columns) ans.push_back(move(values));
        return ans;
    }
};
