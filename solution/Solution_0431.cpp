/**
 * 題目：431. Encode N-ary Tree to Binary Tree
 * 連結：[431. Encode N-ary Tree to Binary Tree](https://leetcode.com/problems/encode-n-ary-tree-to-binary-tree/)
 * 難度：Hard
 * 時間複雜度：O(N)
 * 空間複雜度：O(H)
 * 分類主題：tree-traversal
 * 技巧：左孩子右兄弟表示法
 * 筆記：二元樹的 left 指向「第一個子節點」，right 指向「下一個兄弟」，這樣 N 元樹的每個節點都能唯一對應到一個二元樹節點；解碼時沿著 left 走到第一個子節點，再沿著 right 一路走完所有兄弟。
 */
class Codec {
public:
    // Encodes an n-ary tree to a binary tree.
    TreeNode* encode(Node* root) {
        if (!root) return nullptr;
        TreeNode* node = new TreeNode(root->val);
        TreeNode* tail = nullptr;                      // 目前兄弟鏈的最後一個節點
        for (Node* child : root->children) {
            TreeNode* encoded = encode(child);
            if (!tail) node->left = encoded;           // 第一個子節點掛在 left
            else tail->right = encoded;                // 其餘子節點串成 right 的鏈
            tail = encoded;
        }
        return node;
    }

    // Decodes your binary tree to an n-ary tree.
    Node* decode(TreeNode* root) {
        if (!root) return nullptr;
        Node* node = new Node(root->val);
        for (TreeNode* c = root->left; c; c = c->right) {    // 沿著 right 走完所有兄弟
            node->children.push_back(decode(c));
        }
        return node;
    }
};
