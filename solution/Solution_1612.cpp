/**
 * 題目：1612. Check If Two Expression Trees are Equivalent
 * 連結：[1612. Check If Two Expression Trees are Equivalent](https://leetcode.com/problems/check-if-two-expression-trees-are-equivalent/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(H)
 * 分類主題：tree-dfs-global
 * 技巧：只有加法時統計每個變數出現次數
 * 筆記：運算式樹只有加號，加法滿足交換律與結合律，所以兩棵樹等價等於「每個變數出現的次數都相同」；各自 DFS 統計 26 個字母的出現次數再比較；若進階版有減號，只要把右子樹的符號反過來統計即可。
 */
class Solution {
public:
    bool checkEquivalence(Node* root1, Node* root2) {
        array<int, 26> cnt1{}, cnt2{};
        function<void(Node*, array<int, 26>&)> dfs = [&](Node* node, array<int, 26>& cnt) {
            if (!node) return;
            if (node->val != '+') cnt[node->val - 'a']++;   // 葉子是變數，內部節點都是加號
            dfs(node->left, cnt);
            dfs(node->right, cnt);
        };
        dfs(root1, cnt1);
        dfs(root2, cnt2);
        return cnt1 == cnt2;
    }
};
