/*
 * 題目：617. Merge Two Binary Trees
 * 難度：Easy
 * 描述：給定兩棵二元樹 root1、root2，把它們疊在一起合併：兩棵樹同一位置都有節點時，新節點的值為兩者相加；只有一邊有節點時，直接使用那個節點。回傳合併後的樹。
 * 分類主題：tree-construction
 * 技巧：同步遞迴走訪兩棵樹, 一邊為空時直接沿用另一邊的子樹
 * 時間複雜度：O(min(n1, n2))，只有兩棵樹重疊的部分需要逐一處理
 * 空間複雜度：O(min(h1, h2))（遞迴堆疊，不含新建的節點）
 * 解法思路：
 *   1. 同時走訪兩棵樹的相同位置，每一步有四種情形
 *   2. 兩邊都為空：這個位置沒有節點，回傳 nullptr
 *   3. 只有 root1 為空：合併結果就是 root2 這整棵子樹，直接回傳，不必再往下走
 *   4. 只有 root2 為空：同理，直接回傳 root1
 *   5. 兩邊都有節點：建立新節點，值為兩者相加，左子樹、右子樹分別遞迴合併
 *   6. 注意：只有一邊有節點時是直接沿用原本的子樹，所以結果與輸入的樹會共用部分節點
 */
class Solution {
public:
    TreeNode* mergeTrees(TreeNode* root1, TreeNode* root2) {
        if(!root1 && !root2) return nullptr;   // 兩邊都沒有節點
        if(!root1) return root2;               // 只有 root2：整棵子樹直接沿用
        if(!root2) return root1;               // 只有 root1：整棵子樹直接沿用
        // 兩邊都有節點：建立新節點，值相加，左右子樹各自遞迴合併
        TreeNode* root = new TreeNode(root1->val + root2->val);
        root->left = mergeTrees(root1->left, root2->left);
        root->right = mergeTrees(root1->right, root2->right);
        return root;
    }
};