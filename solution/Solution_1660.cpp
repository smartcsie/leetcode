/**
 * 題目：1660. Correct a Binary Tree
 * 連結：[1660. Correct a Binary Tree](https://leetcode.com/problems/correct-a-binary-tree/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(W)
 * 分類主題：tree-bfs-level-order
 * 技巧：由右到左的層序走訪, 記錄已拜訪的節點
 * 筆記：壞節點的 right 會錯誤指向「同一層它右邊的節點」；若用「先右後左」的層序走訪，那個被指到的節點一定已經先被拜訪過，所以只要某個節點的 right 已經在拜訪集合裡，它就是壞節點，把它從父節點拿掉（連同它的子樹）即可。
 */
class Solution {
public:
    TreeNode* correctBinaryTree(TreeNode* root) {
        queue<pair<TreeNode*, TreeNode*>> q;           // {節點, 它的父節點}
        unordered_set<TreeNode*> visited;
        q.push({root, nullptr});
        while (!q.empty()) {
            auto [node, parent] = q.front();
            q.pop();
            if (node->right && visited.count(node->right)) {   // right 指到已經拜訪過的節點：這個節點是壞的
                if (parent->left == node) parent->left = nullptr;
                else parent->right = nullptr;
                return root;
            }
            visited.insert(node);
            if (node->right) q.push({node->right, node});      // 先放右邊，讓每一層由右往左處理
            if (node->left) q.push({node->left, node});
        }
        return root;
    }
};
