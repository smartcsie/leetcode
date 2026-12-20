/**
 * 題目：1199. Minimum Time to Build Blocks
 * 連結：[1199. Minimum Time to Build Blocks](https://leetcode.com/problems/minimum-time-to-build-blocks/)
 * 難度：Hard
 * 時間複雜度：O(N log N)
 * 空間複雜度：O(N)
 * 分類主題：greedy-priority-queue
 * 技巧：反向思考成合併成一棵樹, 每次合併最小的兩個 (類霍夫曼)
 * 筆記：把「分裂工人」反過來看，等於把所有積木合併成一棵二元樹，兩棵子樹合併的父節點花費是 split 加上兩者耗時的較大值；為了讓最大值盡量小，每次都合併目前耗時最小的兩個，用最小堆取出最小兩個 a ≤ b，放回 b + split，最後剩下的一個值就是最短總時間。
 */
class Solution {
public:
    int minBuildTime(vector<int>& blocks, int split) {
        priority_queue<int, vector<int>, greater<int>> pq(blocks.begin(), blocks.end());
        while (pq.size() > 1) {
            pq.pop();                                        // 最小的 a 被 b 蓋住，不影響總時間
            int b = pq.top();
            pq.pop();
            pq.push(b + split);                              // 分裂出兩個工人，再各自去做這兩棵子樹
        }
        return pq.top();
    }
};
