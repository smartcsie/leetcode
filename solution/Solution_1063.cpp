/**
 * 題目：1063. Number of Valid Subarrays
 * 連結：[1063. Number of Valid Subarrays](https://leetcode.com/problems/number-of-valid-subarrays/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：monotonic-stack
 * 技巧：單調遞增堆疊, 找右邊第一個更小的位置
 * 筆記：子陣列合法的條件是「第一個元素不大於其他所有元素」；對每個起點 i，找右邊第一個比 nums[i] 小的位置 r，以 i 為起點的合法子陣列就有 r - i 個（結尾可以是 i 到 r-1）；用單調遞增堆疊，當 nums[j] 比堆疊頂端小時，頂端的右邊界就確定是 j，一次結算並彈出，結束後堆疊裡剩下的右邊界都是 n。
 */
class Solution {
public:
    int validSubarrays(vector<int>& nums) {
        int n = nums.size();
        stack<int> st;                                       // 存索引，對應的值由底到頂遞增
        int ans = 0;
        for (int j = 0; j < n; j++) {
            while (!st.empty() && nums[st.top()] > nums[j]) {
                ans += j - st.top();                         // 以 st.top() 為起點，可以延伸到 j - 1
                st.pop();
            }
            st.push(j);
        }
        while (!st.empty()) {                                // 右邊沒有更小的值，可以一路延伸到結尾
            ans += n - st.top();
            st.pop();
        }
        return ans;
    }
};
