/**
 * 題目：549. Binary Tree Longest Consecutive Sequence II
 * 連結：[549. Binary Tree Longest Consecutive Sequence II](https://leetcode.com/problems/binary-tree-longest-consecutive-sequence-ii/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(H)
 * 分類主題：tree-dfs-global
 * 技巧：後序遍歷, inc 與 dec 兩個長度
 * 筆記：每個節點回傳「往下遞增」與「往下遞減」的最長長度；經過這個節點的最長路徑是 inc + dec - 1（一邊遞增、另一邊遞減接起來）；同一個子節點不可能既是 +1 又是 -1，所以不會重複使用。
 */
class Solution {
    int best = 0;
    pair<int, int> dfs(TreeNode* node) {               // 回傳 {以 node 開頭往下遞增的最長長度, 往下遞減的最長長度}
        if (!node) return {0, 0};
        int inc = 1, dec = 1;                          // 至少包含自己
        for (TreeNode* child : {node->left, node->right}) {
            if (!child) continue;
            auto [childInc, childDec] = dfs(child);
            if (child->val == node->val + 1) inc = max(inc, childInc + 1);        // 往下 +1：接在遞增鏈後面
            else if (child->val == node->val - 1) dec = max(dec, childDec + 1);   // 往下 -1：接在遞減鏈後面
        }
        // 兩條鏈在 node 會合：遞減鏈（反向看就是遞增）接上遞增鏈，node 被算了兩次所以 -1
        best = max(best, inc + dec - 1);
        return {inc, dec};
    }
public:
    int longestConsecutive(TreeNode* root) {
        best = 0;
        dfs(root);
        return best;
    }
};
