/**
 * 題目：1430. Check If a String Is a Valid Sequence from Root to Leaves Path in a Binary Tree
 * 連結：[1430. Check If a String Is a Valid Sequence from Root to Leaves Path in a Binary Tree](https://leetcode.com/problems/check-if-a-string-is-a-valid-sequence-from-root-to-leaves-path-in-a-binary-tree/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(H)
 * 分類主題：tree-dfs-path
 * 技巧：索引遞增的 DFS
 * 筆記：沿著路徑逐個比對 arr[i]；必須在「葉子」剛好用完 arr 才算成功，中途用完或走到葉子時還沒用完都不行；非葉子節點就往左右兩邊試。
 */
class Solution {
    bool dfs(TreeNode* node, const vector<int>& arr, int i) {
        if (!node || i >= (int)arr.size() || node->val != arr[i]) return false;   // 走出樹、arr 用完還有節點、或值不同
        if (!node->left && !node->right) return i == (int)arr.size() - 1;         // 到葉子：arr 也必須剛好用完
        return dfs(node->left, arr, i + 1) || dfs(node->right, arr, i + 1);
    }
public:
    bool isValidSequence(TreeNode* root, vector<int>& arr) {
        return dfs(root, arr, 0);
    }
};
