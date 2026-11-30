/*
 * 題目：110. Balanced Binary Tree
 * 難度：Easy
 * 描述：給定一棵二元樹，判斷它是否為高度平衡：每個節點的左右子樹高度差都不超過 1。
 * 分類主題：tree-dfs-global
 * 技巧：後序 DFS（自底向上）, 用回傳值 -1 標記不平衡, 一次走訪同時算高度與判斷平衡, 提早回傳
 * 時間複雜度：O(n)
 * 空間複雜度：O(h)（遞迴堆疊，h 為樹高）
 * 解法思路：
 *   1. 若對每個節點都另外呼叫一次「求高度」，會重複計算，時間變成 O(n^2)；改成後序走訪，先算左右子樹，再判斷目前節點
 *   2. height 函式同時回傳兩種資訊：回傳值 >= 0 代表子樹平衡且為其高度，回傳 -1 代表子樹已經不平衡
 *   3. 空節點高度為 0
 *   4. 左子樹或右子樹回傳 -1，直接把 -1 往上傳，不必再往下算
 *   5. 左右高度差大於 1，目前節點不平衡，回傳 -1；否則回傳 max(左, 右) + 1
 *   6. 最後 height(root) >= 0 即為平衡
 */
class Solution {
public:
    bool isBalanced(TreeNode* root) {
        return height(root) >= 0;   // 非負數代表整棵樹平衡
    }

private:
    // 回傳樹高；若子樹不平衡，回傳 -1
    int height(TreeNode* root) {
        if(!root) return 0;                        // 空樹高度為 0
        int l = height(root->left);
        if(l < 0) return -1;                       // 左子樹已不平衡，直接往上傳
        int r = height(root->right);
        if(r < 0) return -1;                       // 右子樹已不平衡
        return abs(l - r) > 1 ? -1 : max(l, r) + 1;   // 高度差超過 1 → 不平衡；否則回傳高度
    }
};