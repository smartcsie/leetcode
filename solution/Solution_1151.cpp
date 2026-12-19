/**
 * 題目：1151. Minimum Swaps to Group All 1's Together
 * 連結：[1151. Minimum Swaps to Group All 1's Together](https://leetcode.com/problems/minimum-swaps-to-group-all-1s-together/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：fixed-size-sliding-window
 * 技巧：視窗內 1 的個數
 * 筆記：所有 1 要聚在一起，等於找長度為 ones（1 的總數）的視窗中含 1 最多的那一個；答案是 ones 減去視窗內最多的 1，也就是還要換進來的 0 的數量。
 */
class Solution {
public:
    int minSwaps(vector<int>& data) {
        int n = data.size();
        int ones = accumulate(data.begin(), data.end(), 0);   // 1 的總數 = 視窗長度
        if (ones <= 1) return 0;                       // 0 個或 1 個 1，本來就聚在一起
        int window = 0, best = 0;                      // window：目前視窗內 1 的個數
        for (int i = 0; i < n; i++) {
            window += data[i];                         // 進來一個
            if (i >= ones) window -= data[i - ones];   // 超過長度就移出最左邊的
            if (i >= ones - 1) best = max(best, window);   // 視窗滿了才更新最多的 1
        }
        return ones - best;                            // 視窗裡缺幾個 1，就要換幾次
    }
};
