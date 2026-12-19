/**
 * 題目：285. Inorder Successor in BST
 * 連結：[285. Inorder Successor in BST](https://leetcode.com/problems/inorder-successor-in-bst/)
 * 難度：Medium
 * 時間複雜度：O(H)
 * 空間複雜度：O(1)
 * 分類主題：binary-search-tree
 * 技巧：記錄最後一次往左走的節點
 * 筆記：從 root 往下找 p：p 比目前節點小就往左，並把目前節點記成候選後繼；否則往右；不需要真的走到 p，也不需要 parent 指標。
 */
class Solution {
public:
    TreeNode* inorderSuccessor(TreeNode* root, TreeNode* p) {
        TreeNode* succ = nullptr;                      // 目前最接近且比 p 大的節點（候選後繼）
        while (root) {
            if (p->val < root->val) {
                succ = root;                           // root 比 p 大，是候選；答案只可能是它或它左邊更小的
                root = root->left;
            } else {
                root = root->right;                    // root <= p，後繼一定在右邊
            }
        }
        return succ;                                   // p 是最大的節點時沒有後繼，回傳 nullptr
    }
};
