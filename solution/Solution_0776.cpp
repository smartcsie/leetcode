/**
 * 題目：776. Split BST
 * 連結：[776. Split BST](https://leetcode.com/problems/split-bst/)
 * 難度：Medium
 * 時間複雜度：O(H)
 * 空間複雜度：O(H)
 * 分類主題：binary-search-tree
 * 技巧：遞迴切割, 回傳兩棵樹的根
 * 筆記：目前節點 <= target 時，它和左子樹整個都留在較小的那棵，只需要繼續切右子樹，把切出的較小部分接回 root->right；大於 target 時對稱處理；每層只往一邊遞迴，所以是 O(H)。
 */
class Solution {
public:
    vector<TreeNode*> splitBST(TreeNode* root, int target) {   // 回傳 {值 <= target 的樹, 值 > target 的樹}
        if (!root) return {nullptr, nullptr};
        if (root->val <= target) {
            // root 與左子樹都屬於較小的一邊，只有右子樹需要再切
            vector<TreeNode*> parts = splitBST(root->right, target);
            root->right = parts[0];                    // 右子樹中 <= target 的部分接回 root
            return {root, parts[1]};
        } else {
            // root 與右子樹都屬於較大的一邊，只有左子樹需要再切
            vector<TreeNode*> parts = splitBST(root->left, target);
            root->left = parts[1];                     // 左子樹中 > target 的部分接回 root
            return {parts[0], root};
        }
    }
};
