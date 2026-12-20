/**
 * 題目：1167. Minimum Cost to Connect Sticks
 * 連結：[1167. Minimum Cost to Connect Sticks](https://leetcode.com/problems/minimum-cost-to-connect-sticks/)
 * 難度：Medium
 * 時間複雜度：O(N log N)
 * 空間複雜度：O(N)
 * 分類主題：priority-queue
 * 技巧：貪心 + 最小堆 (霍夫曼合併)
 * 筆記：每次連接兩根木棍的成本是兩者長度之和，越早合併的木棍會被重複計算越多次，所以每次都挑目前最短的兩根合併，並把合併後的新木棍放回最小堆，直到只剩一根，累計的成本就是最小總成本（與霍夫曼編碼的原理相同）。
 */
class Solution {
public:
    int connectSticks(vector<int>& sticks) {
        priority_queue<int, vector<int>, greater<int>> pq(sticks.begin(), sticks.end());
        long long cost = 0;
        while (pq.size() > 1) {
            int a = pq.top(); pq.pop();
            int b = pq.top(); pq.pop();
            cost += a + b;
            pq.push(a + b);
        }
        return (int)cost;
    }
};
