/**
 * 題目：270. Closest Binary Search Tree Value
 * 連結：[270. Closest Binary Search Tree Value](https://leetcode.com/problems/closest-binary-search-tree-value/)
 * 難度：Easy
 * 時間複雜度：O(H)
 * 空間複雜度：O(1)
 * 分類主題：binary-search-tree
 * 技巧：BST 搜尋路徑, 浮點距離比較
 * 筆記：沿著「搜尋 target 的路徑」往下走，最接近的前驅和後繼一定都在這條路徑上，所以邊走邊更新答案就好；距離相同時題目要求取較小的值。
 */
class Solution {
public:
    int closestValue(TreeNode* root, double target) {
        int ans = root->val;                           // 題目保證樹不為空
        while (root) {
            double d = fabs(root->val - target);       // 目前節點與 target 的距離
            double best = fabs(ans - target);          // 目前最佳答案與 target 的距離
            if (d < best || (d == best && root->val < ans)) ans = root->val;   // 更近，或一樣近但值較小
            root = target < root->val ? root->left : root->right;   // 像搜尋 target 一樣往下走
        }
        return ans;
    }
};
