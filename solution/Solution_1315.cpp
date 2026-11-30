/*
 * 題目：1315. Sum of Nodes with Even-Valued Grandparent
 * 難度：Medium
 * 描述：給定二元樹的根節點 root，回傳所有「祖父節點的值為偶數」的節點值總和；若節點沒有祖父節點，不計入。
 * 分類主題：tree-dfs-global
 * 技巧：DFS 往下傳遞父、祖父狀態（只傳布林值）, 用參考參數累加總和
 * 時間複雜度：O(n)
 * 空間複雜度：O(h)（遞迴堆疊，h 為樹高）
 * 解法思路：
 *   1. 往下走訪時，只需要知道目前節點的「祖父是不是偶數」，不用保存整條路徑，所以遞迴傳兩個布林值：grandpa、parent
 *   2. grandpa 為 true：目前節點的祖父是偶數，把目前節點的值加進總和
 *   3. 往子節點走時狀態要往下移一代：子節點的祖父 = 目前節點的父親（傳 parent），子節點的父親 = 目前節點（傳 root->val 是否為偶數）
 *   4. 根節點沒有父親與祖父，初始兩個布林值都傳 false
 *   5. 總和用參考參數 sum 累加，所有遞迴層共用同一個變數
 */
class Solution {
private:
    // grandpa：目前節點的祖父是否為偶數；parent：目前節點的父親是否為偶數
    void sumEven(TreeNode* root, bool grandpa, bool parent, int& sum) {
        if(!root) return;
        if(grandpa) sum += root->val;   // 祖父是偶數：目前節點的值要加入
        // 往下一代：子節點的祖父 = 目前節點的父親(parent)，子節點的父親 = 目前節點是否為偶數
        sumEven(root->left, parent, (root->val & 1) == 0, sum);
        sumEven(root->right, parent, (root->val & 1) == 0, sum);
    }
public:
    int sumEvenGrandparent(TreeNode* root) {
        int sum = 0;
        sumEven(root, false, false, sum);   // 根節點沒有父親與祖父
        return sum;
    }
};