/*
 * 題目：1305. All Elements in Two Binary Search Trees
 * 難度：Medium
 * 描述：給定兩棵二元搜尋樹 root1、root2，回傳一個包含兩棵樹所有節點值、由小到大排序的串列。
 * 分類主題：binary-search-tree
 * 技巧：BST 中序走訪得到有序陣列, 雙指標合併兩個有序陣列, 由後往前原地合併
 * 時間複雜度：O(m + n)，m、n 為兩棵樹的節點數
 * 空間複雜度：O(m + n)（兩個陣列，不含遞迴堆疊 O(h)）
 * 解法思路：
 *   1. BST 的中序走訪結果由小到大，所以各自中序走訪，得到兩個有序陣列 nums1、nums2
 *   2. 問題變成「合併兩個有序陣列」（同 88. Merge Sorted Array）
 *   3. 先把 nums1 擴大到 m + n，讓它的後面有空位，再由後往前合併：i、j 分別指向兩個陣列的最後一個元素，k 指向要寫入的位置
 *   4. 每次取較大的放到 k，由後往前填，不會蓋掉還沒處理的 nums1 元素
 *   5. 其中一邊用完後，把另一邊剩下的元素搬進去；若 nums1 先用完，剩下的 nums2 要搬；若 nums2 先用完，nums1 剩下的本來就在正確位置
 */
class Solution {
private:
    // 中序走訪：BST 會依由小到大的順序存入 nums
    void inorder(TreeNode* root, vector<int>& nums) {
        if(!root) return;
        inorder(root->left, nums);
        nums.push_back(root->val);
        inorder(root->right, nums);

    }
public:
    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        vector<int> nums1, nums2;
        inorder(root1, nums1);   // 第一棵樹的有序陣列
        inorder(root2, nums2);   // 第二棵樹的有序陣列
        int i = nums1.size() - 1;                     // nums1 目前最大的元素
        int j = nums2.size() - 1;                     // nums2 目前最大的元素
        int k = nums1.size() + nums2.size() - 1;      // 合併後要寫入的位置（由後往前）
        nums1.resize(k + 1);                          // 擴大 nums1，後面留空位給 nums2
        while(i >=0 && j >= 0) {
            // 取較大的放到最後面
            if(nums1[i] > nums2[j]) nums1[k--] = nums1[i--];
            else nums1[k--] = nums2[j--];
        }
        while(i >=0) nums1[k--] = nums1[i--];   // nums1 剩下的（此時 k == i，自己寫自己，其實可以省略）
        while(j >=0) nums1[k--] = nums2[j--];   // nums2 剩下的
        return nums1;
    }
};