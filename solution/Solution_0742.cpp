/**
 * 題目：742. Closest Leaf in a Binary Tree
 * 連結：[742. Closest Leaf in a Binary Tree](https://leetcode.com/problems/closest-leaf-in-a-binary-tree/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：tree-bfs-level-order
 * 技巧：記錄 parent 把樹變成無向圖, 從目標節點 BFS
 * 筆記：最近的葉子可能在目標節點的子樹裡，也可能要先往上走再往下，所以先 DFS 記錄每個節點的 parent 並找到值為 k 的節點，再從它開始往左、右、parent 三個方向做 BFS，第一個碰到的葉子（沒有任何子節點）就是答案。
 */
class Solution {
public:
    int findClosestLeaf(TreeNode* root, int k) {
        unordered_map<TreeNode*, TreeNode*> parent;
        TreeNode* start = nullptr;
        vector<TreeNode*> stack = {root};
        parent[root] = nullptr;
        while (!stack.empty()) {
            TreeNode* node = stack.back();
            stack.pop_back();
            if (node->val == k) start = node;
            for (TreeNode* child : {node->left, node->right}) {
                if (!child) continue;
                parent[child] = node;
                stack.push_back(child);
            }
        }
        queue<TreeNode*> q;
        unordered_set<TreeNode*> visited = {start};
        q.push(start);
        while (!q.empty()) {
            TreeNode* node = q.front();
            q.pop();
            if (!node->left && !node->right) return node->val;   // 第一個碰到的葉子最近
            for (TreeNode* next : {node->left, node->right, parent[node]}) {
                if (next && !visited.count(next)) {
                    visited.insert(next);
                    q.push(next);
                }
            }
        }
        return -1;
    }
};
