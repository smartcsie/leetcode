/**
 * 題目：563. Binary Tree Tilt
 * 難度：簡單 (Easy)
 * 描述：計算二元樹所有節點的傾斜度總和，傾斜度定義為左右子樹節點值之和的絕對差。
 *
 * 時間複雜度：O(N)
 * 空間複雜度：O(H)
 */

class Solution {
private:
    int dfs(TreeNode* root, int& tile) {
        if(!root) return 0;
        int leftSum = dfs(root->left, tile);
        int rightSum = dfs(root->right, tile);
        tile += abs(leftSum - rightSum);
        return root->val + leftSum + rightSum;
    }
public:
    int findTilt(TreeNode* root) {
        int tile = 0;
        dfs(root, tile);
        return tile;
    }
};