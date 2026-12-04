/**
 * 題目：496. Next Greater Element I (下一個更大元素 I)
 * 難度：簡單 (Easy)
 * 描述：在 nums2 中找出每個元素的下一個更大元素，並根據 nums1 的查詢回傳結果。
 *
 * 時間複雜度：O(N+M)
 * 空間複雜度：O(N)
 */

class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        array<int, 10001> nextGreater{};
        nextGreater.fill(-1);
        vector<int> st;
        for(const int& x : nums2) {
            while(!st.empty() && st.back() < x) {
                nextGreater[st.back()] = x;
                st.pop_back();
            }
            st.push_back(x);
        }
        vector<int> ans(n);
        for(int i = 0 ; i < n; i++) {
            ans[i] = nextGreater[nums1[i]];
        }
        return ans;
    }
};