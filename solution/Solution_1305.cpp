/**
 * 題目：1305. All Elements in Two Binary Search Trees
 * 難度：中等 (Medium)
 * 描述：合併兩個 BST 並返回一個升序排序的節點值陣列。
 *
 * 時間複雜度：O(N+M)
 * 空間複雜度：O(N+M)
 *
 * 解法思路：
 * 1. 使用 vector 代替 queue，因為 vector 的存取效率更高。
 * 2. 採用中序遍歷 (In-order) 取得兩個有序序列。
 * 3. 使用雙指針合併兩個有序序列，這與歸併排序的合併步驟完全一致。
 */

class Solution {
private:
    void inorder(TreeNode* root, vector<int>& nums) {
        if(!root) return;
        inorder(root->left, nums);
        nums.push_back(root->val);
        inorder(root->right, nums);

    }
public:
    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        vector<int> nums1, nums2;
        inorder(root1, nums1);
        inorder(root2, nums2);
        int i = nums1.size() - 1;
        int j = nums2.size() - 1;
        int k = nums1.size() + nums2.size() - 1;
        nums1.resize(k + 1);
        while(i >=0 && j >= 0) {
            if(nums1[i] > nums2[j]) nums1[k--] = nums1[i--];
            else nums1[k--] = nums2[j--];
        }
        while(i >=0) nums1[k--] = nums1[i--];
        while(j >=0) nums1[k--] = nums2[j--];
        return nums1;
    }
};