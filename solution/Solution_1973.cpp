/**
 * 題目：1973. Count Nodes Equal to Sum of Descendants
 * 連結：[1973. Count Nodes Equal to Sum of Descendants](https://leetcode.com/problems/count-nodes-equal-to-sum-of-descendants/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(H)
 * 分類主題：tree-dfs-global
 * 技巧：後序遍歷, 回傳子樹和
 * 筆記：後序回傳整棵子樹的和，左右和相加就是「所有後代的和」，等於自己的值就計數；葉子沒有後代，後代和是 0，所以值為 0 的葉子也要算；和可能超過 int，用 long long。
 */
class Solution {
    int ans = 0;
    long long dfs(TreeNode* node) {                    // 回傳以 node 為根的整棵子樹總和（含自己）
        if (!node) return 0;
        long long descendants = dfs(node->left) + dfs(node->right);   // 所有後代的和
        if (descendants == node->val) ans++;
        return descendants + node->val;
    }
public:
    int equalToDescendants(TreeNode* root) {
        ans = 0;
        dfs(root);
        return ans;
    }
};
