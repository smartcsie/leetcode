/**
 * 題目：1490. Clone N-ary Tree
 * 連結：[1490. Clone N-ary Tree](https://leetcode.com/problems/clone-n-ary-tree/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(H)
 * 分類主題：tree-construction
 * 技巧：遞迴深拷貝、reserve 預先配置 children
 */
class Solution {
public:
    Node* cloneTree(Node* root) {
        // 空節點回傳 nullptr，比 return root 意圖更清楚
        if (!root) return nullptr;

        // 先複製目前這個節點（只有 val，children 先留空）
        Node* clone = new Node(root->val);

        // 事先配置空間，避免 push_back 過程中重新配置、搬移元素
        clone->children.reserve(root->children.size());

        // 對每個子節點遞迴複製，把複製出來的新節點接到 clone 底下
        // 一定要接「複製出來的新子節點」，不是原本的 child，不然兩棵樹會共用節點，不是深拷貝
        for (Node* child : root->children) {
            clone->children.push_back(cloneTree(child));
        }
        return clone;   // 回傳新樹的根
    }
};
