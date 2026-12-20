/**
 * 題目：1650. Lowest Common Ancestor of a Binary Tree III
 * 連結：[1650. Lowest Common Ancestor of a Binary Tree III](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree-iii/)
 * 難度：Medium
 * 時間複雜度：O(H)
 * 空間複雜度：O(1)
 * 分類主題：tree-dfs-path
 * 技巧：兩個指標走到頭後換到對方起點（等同兩條鏈表找交點）
 * 筆記：把 p 到根、q 到根看成兩條在 LCA 之後合併的鏈表；兩個指標各自往上走，走到根的盡頭（空指標）就換到對方的起點繼續走，兩個指標走過的總長度相同，所以一定會在交點（LCA）相遇，不需要額外的集合。
 */
class Solution {
public:
    Node* lowestCommonAncestor(Node* p, Node* q) {
        Node* a = p;
        Node* b = q;
        while (a != b) {
            a = a ? a->parent : q;                     // 走完自己的鏈之後換到另一條的起點
            b = b ? b->parent : p;
        }
        return a;
    }
};
