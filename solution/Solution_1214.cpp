/**
 * 題目：1214. Two Sum BSTs
 * 連結：[1214. Two Sum BSTs](https://leetcode.com/problems/two-sum-bsts/)
 * 難度：Medium
 * 時間複雜度：O(N1 + N2)
 * 空間複雜度：O(H1 + H2)
 * 分類主題：binary-search-tree
 * 技巧：BST 中序（正向與反向）迭代器、對撞雙指標
 */
class Solution {
public:
    bool twoSumBSTs(TreeNode* root1, TreeNode* root2, int target) {
        // 想法：BST 的中序走訪是由小到大的有序序列
        //   tree1 由小到大走，tree2 由大到小走，就是兩個有序序列上的對撞雙指標
        // 不用先把整棵樹展開成陣列，用堆疊「一次吐一個」，空間只要 O(樹高)
        stack<TreeNode*> s1, s2;
        TreeNode *a = root1, *b = root2;

        while (true) {
            // 把 tree1 一路往左壓進堆疊：堆疊頂端就是目前最小的未處理節點
            while (a) { s1.push(a); a = a->left; }
            // 把 tree2 一路往右壓進堆疊：堆疊頂端就是目前最大的未處理節點
            while (b) { s2.push(b); b = b->right; }

            // 任一棵樹的節點用完了，不可能再湊出 target
            if (s1.empty() || s2.empty()) return false;

            TreeNode* x = s1.top();   // tree1 目前最小的候選
            TreeNode* y = s2.top();   // tree2 目前最大的候選
            int sum = x->val + y->val;

            if (sum == target) return true;

            if (sum < target) {
                // 和太小：x 搭配 tree2 剩下的任何值都只會更小（y 已經是 tree2 最大的），
                // 所以 x 沒機會了，tree1 換下一個較大的值
                // 中序後繼：彈出 x，改走 x 的右子樹（下一輪迴圈會一路往左壓）
                s1.pop();
                a = x->right;
            } else {
                // 和太大：y 搭配 tree1 剩下的任何值都只會更大（x 已經是 tree1 最小的），
                // 所以 y 沒機會了，tree2 換下一個較小的值
                // 反向中序後繼：彈出 y，改走 y 的左子樹（下一輪迴圈會一路往右壓）
                s2.pop();
                b = y->left;
            }
        }
    }
};
