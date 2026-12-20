/**
 * 題目：1506. Find Root of N-Ary Tree
 * 連結：[1506. Find Root of N-Ary Tree](https://leetcode.com/problems/find-root-of-n-ary-tree/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：tree-traversal
 * 技巧：XOR 抵消, 根節點不是任何人的子節點
 * 筆記：每個非根節點都會被它的父節點「提到」一次，所以把所有節點的值與所有子節點的值全部 XOR 起來，成對的值互相抵消，剩下的就是根節點的值（節點值互不相同）；最後再掃一次找出那個節點，額外空間 O(1)。
 */
class Solution {
public:
    Node* findRoot(vector<Node*> tree) {
        int x = 0;
        for (Node* node : tree) {
            x ^= node->val;                            // 每個節點本身出現一次
            for (Node* child : node->children) x ^= child->val;   // 每個非根節點會再當一次子節點，互相抵消
        }
        for (Node* node : tree) {
            if (node->val == x) return node;           // 只剩根節點的值
        }
        return nullptr;
    }
};
