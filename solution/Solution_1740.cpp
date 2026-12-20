/**
 * 題目：1740. Find Distance in a Binary Tree
 * 連結：[1740. Find Distance in a Binary Tree](https://leetcode.com/problems/find-distance-in-a-binary-tree/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(H)
 * 分類主題：tree-dfs-path
 * 技巧：先找 LCA 再分別算 LCA 到兩點的距離
 * 筆記：兩個節點的距離等於「LCA 到 p 的距離 + LCA 到 q 的距離」；先用標準的 LCA 遞迴找到 LCA，再各自從 LCA 往下找出目標值的深度，p 與 q 相同時距離為 0。
 */
class Solution {
public:
    int findDistance(TreeNode* root, int p, int q) {
        if (p == q) return 0;
        function<TreeNode*(TreeNode*)> lca = [&](TreeNode* node) -> TreeNode* {
            if (!node || node->val == p || node->val == q) return node;
            TreeNode* left = lca(node->left);
            TreeNode* right = lca(node->right);
            if (left && right) return node;
            return left ? left : right;
        };
        function<int(TreeNode*, int)> depthOf = [&](TreeNode* node, int target) -> int {
            if (!node) return -1;                      // 這條路找不到
            if (node->val == target) return 0;
            int left = depthOf(node->left, target);
            if (left >= 0) return left + 1;
            int right = depthOf(node->right, target);
            return right >= 0 ? right + 1 : -1;
        };
        TreeNode* common = lca(root);
        return depthOf(common, p) + depthOf(common, q);
    }
};
