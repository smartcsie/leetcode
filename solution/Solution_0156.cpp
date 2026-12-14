/**
 * 題目：156. Binary Tree Upside Down
 * 連結：[156. Binary Tree Upside Down](https://leetcode.com/problems/binary-tree-upside-down/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(H)
 * 分類主題：tree-construction
 * 技巧：遞迴沿左鏈走到底、回溯時重接指標
 */
class Solution {
public:
    TreeNode* upsideDownBinaryTree(TreeNode* root) {
        // 空樹，或沒有左子節點（最左邊那個節點）：不用翻，它就是新的根
        // 題目保證每個右節點都有兄弟左節點且是葉節點，所以沒有左子就代表也沒有右子
        if (!root || !root->left) return root;

        TreeNode* left = root->left;     // 先存起來，因為後面會改掉 root 的指標
        TreeNode* right = root->right;

        // 先遞迴處理左子樹，回傳的是「整棵翻轉後的新根」（原本最左下角的節點）
        // 新根在整個遞迴過程中一直往上傳，每層都原封不動回傳
        TreeNode* res = upsideDownBinaryTree(left);

        // 翻轉規則：
        //   原本的左子 left 變成新的父節點
        //   原本的右子 right 變成 left 的左子
        //   原本的父節點 root 變成 left 的右子
        // 此時 left 已經是翻好的那棵子樹的最右下角，直接把 left 的左右指標接上
        left->left = right;
        left->right = root;

        // root 變成葉節點，把原本的指標清掉，避免形成環
        root->left = nullptr;
        root->right = nullptr;

        return res;
    }
};
