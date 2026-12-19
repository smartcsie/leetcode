/**
 * 題目：298. Binary Tree Longest Consecutive Sequence
 * 連結：[298. Binary Tree Longest Consecutive Sequence](https://leetcode.com/problems/binary-tree-longest-consecutive-sequence/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(H)
 * 分類主題：tree-dfs-path
 * 技巧：由上往下傳遞長度, parent 指標
 * 筆記：前序往下走並傳入目前的連續長度：子節點值剛好是父節點加 1 就延續，否則從 1 重新計；因為只能由上往下，不需要回傳值。
 */
class Solution {
    int best = 0;
    void dfs(TreeNode* node, TreeNode* parent, int len) {
        if (!node) return;
        // 跟父節點連續就延續長度，否則（包含 root 沒有父節點）從 1 重新計
        len = (parent && node->val == parent->val + 1) ? len + 1 : 1;
        best = max(best, len);
        dfs(node->left, node, len);
        dfs(node->right, node, len);
    }
public:
    int longestConsecutive(TreeNode* root) {
        best = 0;
        dfs(root, nullptr, 0);
        return best;
    }
};
