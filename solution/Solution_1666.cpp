/**
 * 題目：1666. Change the Root of a Binary Tree
 * 連結：[1666. Change the Root of a Binary Tree](https://leetcode.com/problems/change-the-root-of-a-binary-tree/)
 * 難度：Medium
 * 時間複雜度：O(H)
 * 空間複雜度：O(1)
 * 分類主題：tree-traversal
 * 技巧：沿著 parent 鏈逐步反轉指標
 * 筆記：從 leaf 沿著 parent 往上，每一步把目前節點的原本左孩子移到右邊（騰出 left），讓原本的父節點變成它的 left，並把父節點的 parent 設成它、同時把它從父節點的孩子欄位拿掉；走到原本的根就停（原本的根不需要翻轉，它剩下的孩子留在原位），leaf 的 parent 設為空，leaf 就是新的根。
 */
class Solution {
public:
    Node* flipBinaryTree(Node* root, Node* leaf) {
        Node* cur = leaf;
        Node* par = cur->parent;
        leaf->parent = nullptr;                        // 新的根沒有父節點
        while (cur != root) {
            Node* grand = par->parent;                 // 在改動前先記住祖父節點
            if (cur->left) cur->right = cur->left;     // 原本的左孩子移到右邊，騰出 left 給原本的父節點
            cur->left = par;                           // 原本的父節點變成左孩子
            par->parent = cur;
            if (par->left == cur) par->left = nullptr; // 把 cur 從原本父節點的孩子欄位拿掉
            else par->right = nullptr;
            cur = par;                                 // 繼續處理上一層
            par = grand;
        }
        return leaf;
    }
};
