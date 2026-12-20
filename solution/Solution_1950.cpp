/**
 * 題目：1950. Maximum of Minimum Values in All Subarrays
 * 連結：[1950. Maximum of Minimum Values in All Subarrays](https://leetcode.com/problems/maximum-of-minimum-values-in-all-subarrays/)
 * 難度：Hard
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：monotonic-stack
 * 技巧：每個元素當最小值的最大延伸長度, 再由長到短取最大
 * 筆記：答案第 k 項是「所有長度為 k 的子陣列的最小值」中最大的那個；對每個元素 nums[i]，用單調堆疊找出它當最小值時能延伸的最大長度 len（左右各到第一個更小的元素之前），那麼 nums[i] 就是某個長度為 len 的子陣列的最小值，先更新 ans[len - 1]；又因為較短的子陣列最小值只會更大，所以最後從長度 n 往短的方向做 ans[k] = max(ans[k], ans[k+1])。
 */
class Solution {
public:
    vector<int> findMaximums(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n, -1), right(n, n);                // 左右各第一個「嚴格更小」的位置
        stack<int> st;
        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] >= nums[i]) {
                right[st.top()] = i;                         // 被 i 擋住，右界確定
                st.pop();
            }
            left[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        vector<int> ans(n, 0);
        for (int i = 0; i < n; i++) {
            int len = right[i] - left[i] - 1;                // nums[i] 當最小值時最長的子陣列長度
            ans[len - 1] = max(ans[len - 1], nums[i]);
        }
        for (int k = n - 2; k >= 0; k--) ans[k] = max(ans[k], ans[k + 1]);   // 短的子陣列最小值不會比長的小
        return ans;
    }
};
