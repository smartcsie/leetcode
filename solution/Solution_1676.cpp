/**
 * 題目：1676. Lowest Common Ancestor of a Binary Tree IV
 * 連結：[1676. Lowest Common Ancestor of a Binary Tree IV](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree-iv/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(H)
 * 分類主題：tree-dfs-path
 * 技巧：經典 LCA 推廣到多個節點
 * 筆記：把目標節點放進集合，DFS 遇到集合內的節點就直接回傳它（它的子樹裡就算還有目標，LCA 也不會比它更低）；左右子樹都回傳非空代表目標分在兩邊，目前節點就是 LCA，否則把非空的那一邊往上傳。
 */
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, vector<TreeNode*>& nodes) {
        unordered_set<TreeNode*> targets(nodes.begin(), nodes.end());
        function<TreeNode*(TreeNode*)> dfs = [&](TreeNode* node) -> TreeNode* {
            if (!node || targets.count(node)) return node;
            TreeNode* left = dfs(node->left);
            TreeNode* right = dfs(node->right);
            if (left && right) return node;            // 目標分散在左右兩邊
            return left ? left : right;
        };
        return dfs(root);
    }
};
