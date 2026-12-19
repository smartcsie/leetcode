/**
 * 題目：2263. Make Array Non-decreasing or Non-increasing
 * 連結：[2263. Make Array Non-decreasing or Non-increasing](https://leetcode.com/problems/make-array-non-decreasing-or-non-increasing/)
 * 難度：Hard
 * 時間複雜度：O(N log N)
 * 空間複雜度：O(N)
 * 分類主題：dynamic-programming
 * 技巧：斜率優化（最大堆）, 正反各做一次
 * 筆記：變成非遞減的最少加減 1 次數，可用最大堆貪心：每個數先放進堆，若堆頂比目前數大就必須把堆頂降到目前數，成本是差值，並把堆頂換成目前數；非遞增只要把陣列反過來做同一件事，最後取兩者較小的。
 */
class Solution {
public:
    int convertArray(vector<int>& nums) {
        auto cost = [](const vector<int>& a) {
            priority_queue<int> pq;                    // 最大堆
            long long res = 0;
            for (int x : a) {
                pq.push(x);
                if (pq.top() > x) {                    // 前面出現比 x 大的值：要把它降到 x
                    res += pq.top() - x;
                    pq.pop();
                    pq.push(x);
                }
            }
            return res;
        };
        vector<int> rev(nums.rbegin(), nums.rend());   // 非遞增 = 反過來之後變成非遞減
        return (int)min(cost(nums), cost(rev));
    }
};
