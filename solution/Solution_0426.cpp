/**
 * 題目：426. Convert Binary Search Tree to Sorted Doubly Linked List
 * 連結：[426. Convert Binary Search Tree to Sorted Doubly Linked List](https://leetcode.com/problems/convert-binary-search-tree-to-sorted-doubly-linked-list/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(H)
 * 分類主題：binary-search-tree
 * 技巧：中序走訪時串接前一個節點, 最後頭尾相接
 * 筆記：中序走訪剛好依序拜訪由小到大的節點，用 prev 記住上一個拜訪的節點，把 prev->right 指向目前節點、目前節點的 left 指向 prev；走完之後再把最小的節點和最大的節點互相連起來形成環狀，left 當 prev、right 當 next。
 */
class Solution {
public:
    Node* treeToDoublyList(Node* root) {
        if (!root) return nullptr;
        Node* head = nullptr;                          // 最小的節點
        Node* prev = nullptr;                          // 中序走訪中的前一個節點
        function<void(Node*)> inorder = [&](Node* node) {
            if (!node) return;
            inorder(node->left);
            if (prev) {
                prev->right = node;                    // 前一個的 next 是目前節點
                node->left = prev;                     // 目前節點的 prev 是前一個
            } else {
                head = node;                           // 第一個拜訪的就是最小值
            }
            prev = node;
            inorder(node->right);                      // node->right 還沒被改過，可以安全往右走
        };
        inorder(root);
        head->left = prev;                             // 頭尾相接成環
        prev->right = head;
        return head;
    }
};
