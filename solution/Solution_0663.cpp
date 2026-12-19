/**
 * 題目：663. Equal Tree Partition
 * 連結：[663. Equal Tree Partition](https://leetcode.com/problems/equal-tree-partition/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：tree-dfs-global
 * 技巧：子樹和, 排除 root
 * 筆記：切掉一條邊會分出一棵子樹，要找某個「非 root」的子樹和剛好是總和的一半；後序最後一個加入的是 root，必須排除（否則總和為 0 的樹會誤判成 true）；總和用 long long。
 */
class Solution {
    vector<long long> sums;                            // 後序收集每棵子樹的和，最後一個是整棵樹（root）
    long long dfs(TreeNode* node) {
        if (!node) return 0;
        long long s = node->val + dfs(node->left) + dfs(node->right);
        sums.push_back(s);
        return s;
    }
public:
    bool checkEqualTree(TreeNode* root) {
        sums.clear();
        long long total = dfs(root);
        sums.pop_back();                               // 去掉 root：不能切掉「整棵樹」（那樣另一半是空樹）
        if (total % 2 != 0) return false;              // 總和是奇數，不可能分成相等的兩半
        for (long long s : sums)
            if (s == total / 2) return true;           // 有一棵子樹剛好是總和的一半，切斷它和父節點的邊即可
        return false;
    }
};
