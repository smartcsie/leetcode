/**
 * 題目：250. Count Univalue Subtrees
 * 連結：[250. Count Univalue Subtrees](https://leetcode.com/problems/count-univalue-subtrees/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(H)
 * 分類主題：tree-dfs-global
 * 技巧：後序遍歷, 回傳 bool
 * 筆記：子樹是 univalue 的條件是左右子樹都是 univalue，而且存在的子節點值都等於自己；一定要先遞迴完兩邊再判斷，不能用 && 短路，否則右子樹會漏算。
 */
class Solution {
    int count = 0;
    bool dfs(TreeNode* node) {                         // 回傳：以 node 為根的子樹是不是 univalue
        if (!node) return true;                        // 空樹當作 univalue，不影響上層判斷
        bool left = dfs(node->left);                   // 先分開算好兩邊，避免 && 短路導致右子樹沒被走訪
        bool right = dfs(node->right);
        if (!left || !right) return false;             // 任何一邊不是 univalue，自己也不是
        if (node->left && node->left->val != node->val) return false;     // 左子節點的值不同
        if (node->right && node->right->val != node->val) return false;   // 右子節點的值不同
        count++;                                       // 這棵子樹是 univalue
        return true;
    }
public:
    int countUnivalSubtrees(TreeNode* root) {
        count = 0;
        dfs(root);
        return count;
    }
};
