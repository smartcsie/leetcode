/**
 * 題目：1120. Maximum Average Subtree
 * 連結：[1120. Maximum Average Subtree](https://leetcode.com/problems/maximum-average-subtree/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(H)
 * 分類主題：tree-dfs-global
 * 技巧：後序遍歷, 回傳和與個數
 * 筆記：後序回傳子樹的「總和」與「節點數」，在每個節點更新最大平均值；總和用 long long，除法時才轉 double。
 */
class Solution {
    double best = 0;
    pair<long long, int> dfs(TreeNode* node) {         // 回傳 {子樹總和, 子樹節點數}
        if (!node) return {0, 0};
        auto [leftSum, leftCnt] = dfs(node->left);
        auto [rightSum, rightCnt] = dfs(node->right);
        long long sum = leftSum + rightSum + node->val;
        int cnt = leftCnt + rightCnt + 1;
        best = max(best, (double)sum / cnt);           // 這棵子樹的平均值
        return {sum, cnt};
    }
public:
    double maximumAverageSubtree(TreeNode* root) {
        best = 0;
        dfs(root);
        return best;
    }
};
