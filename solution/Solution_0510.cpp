/**
 * 題目：510. Inorder Successor in BST II
 * 連結：[510. Inorder Successor in BST II](https://leetcode.com/problems/inorder-successor-in-bst-ii/)
 * 難度：Medium
 * 時間複雜度：O(H)
 * 空間複雜度：O(1)
 * 分類主題：binary-search-tree
 * 技巧：有 parent 指標, 分成有無右子樹兩種情況
 * 筆記：有右子樹時，後繼是右子樹中最左邊的節點；沒有右子樹時，往上爬到「第一個是從左邊爬上來」的祖先，那個祖先就是後繼，一路都從右邊爬上來直到根就代表沒有後繼。
 */
class Solution {
public:
    Node* inorderSuccessor(Node* node) {
        if (node->right) {                             // 情況一：右子樹的最左邊
            node = node->right;
            while (node->left) node = node->left;
            return node;
        }
        while (node->parent && node == node->parent->right) node = node->parent;   // 情況二：往上找第一次從左邊上來的祖先
        return node->parent;
    }
};
