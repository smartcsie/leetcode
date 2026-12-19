/**
 * 題目：1644. Lowest Common Ancestor of a Binary Tree II
 * 連結：[1644. Lowest Common Ancestor of a Binary Tree II](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree-ii/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(H)
 * 分類主題：tree-dfs-global
 * 技巧：計數找到幾個目標節點
 * 筆記：跟 236 不同，p 或 q 可能不在樹裡；所以不能遇到 p/q 就提早返回，要先把左右子樹走完才計數，最後確認一共找到 2 個才回傳答案，否則回傳 nullptr。
 */
class Solution {
    int found = 0;                                     // 目前在樹裡找到幾個目標節點（p、q）
    TreeNode* dfs(TreeNode* node, TreeNode* p, TreeNode* q) {
        if (!node) return nullptr;
        // 先走完左右子樹：就算 node 本身是 p，q 也可能在它底下，不能漏數
        TreeNode* left = dfs(node->left, p, q);
        TreeNode* right = dfs(node->right, p, q);
        if (node == p || node == q) {
            found++;
            return node;                               // 自己是目標：往上回報自己
        }
        if (left && right) return node;                // p、q 分別在左右兩邊：node 是最低共同祖先
        return left ? left : right;                    // 只有一邊找到就往上傳
    }
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        found = 0;
        TreeNode* lca = dfs(root, p, q);
        return found == 2 ? lca : nullptr;             // 兩個都在樹裡，lca 才有意義
    }
};
