/**
 * 題目：333. Largest BST Subtree
 * 連結：[333. Largest BST Subtree](https://leetcode.com/problems/largest-bst-subtree/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(H)
 * 分類主題：tree-dfs-global
 * 技巧：後序遍歷, 回傳 min/max/size
 * 筆記：後序回傳「是否為 BST、節點數、最小值、最大值」；左右都是 BST 且 左最大 < 自己 < 右最小 才是 BST；空子樹的 min 設 INT_MAX、max 設 INT_MIN，比較自然成立，不用特判。
 */
class Solution {
    struct Info {
        bool isBst;
        int size, lo, hi;                              // 子樹節點數、最小值、最大值（只有 isBst 為真時有意義）
    };
    int best = 0;
    Info dfs(TreeNode* node) {
        if (!node) return {true, 0, INT_MAX, INT_MIN}; // 空樹是 BST；min/max 設成讓上層比較一定成立
        Info left = dfs(node->left);
        Info right = dfs(node->right);
        if (left.isBst && right.isBst && left.hi < node->val && node->val < right.lo) {
            int size = left.size + right.size + 1;
            best = max(best, size);
            // 空的一邊 lo = INT_MAX / hi = INT_MIN，取 min / max 後自然會落到 node->val
            return {true, size, min(left.lo, node->val), max(right.hi, node->val)};
        }
        return {false, 0, 0, 0};                       // 不是 BST，往上也不可能是 BST，其餘欄位不會被使用
    }
public:
    int largestBSTSubtree(TreeNode* root) {
        best = 0;
        dfs(root);
        return best;
    }
};
