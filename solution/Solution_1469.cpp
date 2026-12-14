/**
 * 題目：1469. Find All The Lonely Nodes
 * 連結：[1469. Find All The Lonely Nodes](https://leetcode.com/problems/find-all-the-lonely-nodes/)
 * 難度：Easy
 * 時間複雜度：O(N)
 * 空間複雜度：O(H)
 * 分類主題：tree-dfs-path
 * 技巧：DFS、由上往下傳遞「父節點是否只有一個孩子」
 */
class Solution {
private:
    // onlyChild：root 是不是它父節點「唯一的孩子」，由父節點判斷後傳進來
    // 根節點沒有父節點，所以從 false 開始
    void getLonelyNodes(TreeNode* root, bool onlyChild, vector<int>& lonelyNodes) {
        if (!root) return;                              // 空節點，沒東西可處理

        // 父節點只有它一個孩子，所以它是孤單節點，收進答案
        if (onlyChild) lonelyNodes.push_back(root->val);

        // 判斷「root 自己」是否恰好只有一個孩子（一個有、一個沒有），再傳給兩個子節點
        // 兩個孩子都在或都不在，都不是只有一個孩子，傳下去 false
        // 等價寫法：(root->left != nullptr) != (root->right != nullptr)
        // 這裡重用參數 onlyChild 存新的判斷結果，上面已經用完舊值了，所以安全
        onlyChild = (!root->left && root->right) || (root->left && !root->right);

        getLonelyNodes(root->left, onlyChild, lonelyNodes);    // 左子樹，若左孩子存在且是獨生子，會被收進答案
        getLonelyNodes(root->right, onlyChild, lonelyNodes);   // 右子樹，同理
    }

public:
    vector<int> getLonelyNodes(TreeNode* root) {
        vector<int> lonelyNodes;
        getLonelyNodes(root, false, lonelyNodes);   // 根沒有父節點，不可能孤單
        return lonelyNodes;
    }
};
