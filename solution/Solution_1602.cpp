/**
 * 題目：1602. Find Nearest Right Node in Binary Tree
 * 連結：[1602. Find Nearest Right Node in Binary Tree](https://leetcode.com/problems/find-nearest-right-node-in-binary-tree/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(W)
 * 分類主題：tree-bfs-level-order
 * 技巧：層序走訪, 找到目標後取同一層的下一個
 * 筆記：用一般的層序 BFS，一層一層處理；遇到目標節點 u 時，如果它不是這一層的最後一個，佇列最前面就是同一層緊接在它右邊的節點（下一層的節點都排在後面），否則就沒有右邊的節點，W 是樹的最大寬度。
 */
class Solution {
public:
    TreeNode* findNearestRightNode(TreeNode* root, TreeNode* u) {
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            int size = q.size();                       // 這一層的節點個數
            for (int i = 0; i < size; i++) {
                TreeNode* node = q.front();
                q.pop();
                if (node == u) return i + 1 < size ? q.front() : nullptr;   // 同一層的下一個
                if (node->left) q.push(node->left);
                if (node->right) q.push(node->right);
            }
        }
        return nullptr;
    }
};
