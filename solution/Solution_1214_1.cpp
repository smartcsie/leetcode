/**
 * 題目：1214. Two Sum BSTs
 * 連結：[1214. Two Sum BSTs](https://leetcode.com/problems/two-sum-bsts/)
 * 難度：Medium
 * 時間複雜度：O(N1 + N2)
 * 空間複雜度：O(N1 + H1 + H2)
 * 分類主題：hash-table-existence
 * 技巧：一棵樹存進雜湊集合、另一棵樹走訪時查補數
 */
class Solution {
private:
    // 把 root 這棵樹的所有節點值放進 set1
    // 這裡只需要「存在與否」，走訪順序無所謂，用中序、前序、後序都可以
    void bst2set(TreeNode* root, unordered_set<int>& set1) {
        if (!root) return;
        bst2set(root->left, set1);
        set1.insert(root->val);
        bst2set(root->right, set1);
    }

    // 走訪 root 這棵樹，檢查是否有節點的補數 (target - val) 已經在 set1 裡
    bool findbst(TreeNode* root, unordered_set<int>& set1, int target) {
        if (!root) return false;
        // contains 是 C++20；舊版編譯器改用 set1.count(target - root->val)
        // || 短路求值：只要有一個條件成立就整個回傳 true，後面的遞迴不會再執行
        return set1.contains(target - root->val)
            || findbst(root->left, set1, target)
            || findbst(root->right, set1, target);
    }

public:
    bool twoSumBSTs(TreeNode* root1, TreeNode* root2, int target) {
        unordered_set<int> set1;
        bst2set(root1, set1);                    // 先把 tree1 的所有值收進集合
        return findbst(root2, set1, target);     // tree2 每個節點查補數是否在 tree1 裡
    }
};