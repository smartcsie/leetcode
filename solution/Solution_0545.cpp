/**
 * 題目：545. Boundary of Binary Tree
 * 連結：[545. Boundary of Binary Tree](https://leetcode.com/problems/boundary-of-binary-tree/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(H)
 * 分類主題：tree-traversal
 * 技巧：左邊界, 葉子, 右邊界反轉
 * 筆記：分成 root、左邊界（不含葉子，有左走左，沒有左才走右）、所有葉子（由左到右）、右邊界（不含葉子，反向加入）四段拼接；root 本身是葉子時只輸出一次。
 */
class Solution {
    bool isLeaf(TreeNode* node) { return !node->left && !node->right; }
    void addLeaves(TreeNode* node, vector<int>& res) {   // 前序走訪，遇到葉子就加入，天然是由左到右
        if (!node) return;
        if (isLeaf(node)) {
            res.push_back(node->val);
            return;
        }
        addLeaves(node->left, res);
        addLeaves(node->right, res);
    }
public:
    vector<int> boundaryOfBinaryTree(TreeNode* root) {
        vector<int> res;
        if (!root) return res;
        if (!isLeaf(root)) res.push_back(root->val);   // root 是葉子的話交給 addLeaves 加入，避免重複
        // 左邊界：由上往下，優先走左，沒有左才走右；葉子不加（留給 addLeaves）
        for (TreeNode* node = root->left; node && !isLeaf(node); node = node->left ? node->left : node->right)
            res.push_back(node->val);
        addLeaves(root, res);                          // 所有葉子，由左到右
        // 右邊界：由上往下優先走右，但輸出要由下往上，所以先收集再反向加入
        vector<int> rightBoundary;
        for (TreeNode* node = root->right; node && !isLeaf(node); node = node->right ? node->right : node->left)
            rightBoundary.push_back(node->val);
        res.insert(res.end(), rightBoundary.rbegin(), rightBoundary.rend());
        return res;
    }
};
