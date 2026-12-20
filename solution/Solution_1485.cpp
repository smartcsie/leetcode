/**
 * 題目：1485. Clone Binary Tree With Random Pointer
 * 連結：[1485. Clone Binary Tree With Random Pointer](https://leetcode.com/problems/clone-binary-tree-with-random-pointer/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：tree-dfs-global
 * 技巧：雜湊表對應原節點與複本, 兩遍處理
 * 筆記：random 指標可以指到樹中的任何節點，包括還沒被複製的，所以先走一遍為每個原節點建立複本並記在雜湊表，再走第二遍用雜湊表把 left、right、random 全部接起來。
 */
class Solution {
public:
    NodeCopy* copyRandomBinaryTree(Node* root) {
        unordered_map<Node*, NodeCopy*> copy;          // 原節點 -> 複本
        function<void(Node*)> create = [&](Node* node) {
            if (!node) return;
            copy[node] = new NodeCopy(node->val);
            create(node->left);
            create(node->right);
        };
        create(root);
        function<void(Node*)> link = [&](Node* node) {
            if (!node) return;
            NodeCopy* c = copy[node];
            c->left = node->left ? copy[node->left] : nullptr;
            c->right = node->right ? copy[node->right] : nullptr;
            c->random = node->random ? copy[node->random] : nullptr;   // random 可能指向樹裡任何節點
            link(node->left);
            link(node->right);
        };
        link(root);
        return root ? copy[root] : nullptr;
    }
};
