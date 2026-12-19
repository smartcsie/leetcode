/**
 * 題目：366. Find Leaves of Binary Tree
 * 連結：[366. Find Leaves of Binary Tree](https://leetcode.com/problems/find-leaves-of-binary-tree/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：tree-dfs-global
 * 技巧：以節點高度分組
 * 筆記：節點被移除的輪數就是它的高度（葉子是 0）；後序算出高度後直接放進第 h 組，一次 DFS 完成，不用真的刪除節點；空間 O(N) 是輸出，遞迴堆疊為 O(H)。
 */
class Solution {
    vector<vector<int>> ans;
    int dfs(TreeNode* node) {                          // 回傳 node 的高度：葉子是 0，空節點是 -1
        if (!node) return -1;
        int left = dfs(node->left);                    // 分開寫成兩個敘述：函式參數的求值順序不保證，這樣才能固定先左後右
        int right = dfs(node->right);
        int height = max(left, right) + 1;             // 要等左右子樹都被移除，這個節點才會變成葉子
        if (height == (int)ans.size()) ans.emplace_back();         // 第一次遇到這個高度，開新的一組
        ans[height].push_back(node->val);
        return height;
    }
public:
    vector<vector<int>> findLeaves(TreeNode* root) {
        ans.clear();
        dfs(root);
        return ans;
    }
};
