// 題目：513. Find Bottom Left Tree Value
// 難度：Medium
// 時間複雜度：O(n)
// 空間複雜度：O(h)，h = 樹高（遞迴堆疊；最壞退化成鏈時為 O(n)）
// 分類主題：tree / binary-tree
// 技巧：DFS 前序（先左後右）+ 深度記錄；只在「更深一層」時更新答案，所以每層只有最左節點會被記下

class Solution {
    int ans, maxDepth = 0;
    void dfs(TreeNode* node, int depth) {
        if (!node) return;
        if (depth > maxDepth) {          // 第一次到達這個深度，因為先走左子樹，所以就是該層最左邊的
            maxDepth = depth;
            ans = node->val;
        }
        dfs(node->left, depth + 1);
        dfs(node->right, depth + 1);
    }
public:
    int findBottomLeftValue(TreeNode* root) {
        dfs(root, 1);
        return ans;
    }
};