/**
 * 題目：1999. Smallest Greater Multiple Made of Two Digits
 * 連結：[1999. Smallest Greater Multiple Made of Two Digits](https://leetcode.com/problems/smallest-greater-multiple-made-of-two-digits/)
 * 難度：Medium
 * 時間複雜度：O(2^10)
 * 空間複雜度：O(2^10)
 * 分類主題：math
 * 技巧：BFS 由小到大產生只含兩個數字的整數, 超過 int 範圍就停
 * 筆記：結果必須不超過 2^31 - 1（最多 10 位數），而且只由兩個數字組成，所以符合條件的候選數字最多只有 2^10 個左右，直接枚舉；用 BFS 從較小的數字開始，每次在尾端接上較小的、再接上較大的數字，這樣取出的順序就是遞增順序，第一個「大於 k 且是 k 的倍數」的就是答案；兩個數字都是 0 時不可能組成正整數，回傳 -1。
 */
class Solution {
public:
    int findInteger(int k, int digit1, int digit2) {
        int lo = min(digit1, digit2), hi = max(digit1, digit2);
        if (hi == 0) return -1;
        queue<long long> q;
        if (lo > 0) q.push(lo);                              // 開頭不能是 0
        if (hi != lo) q.push(hi);
        while (!q.empty()) {
            long long x = q.front();
            q.pop();
            if (x > INT_MAX) continue;                       // 超過 int 範圍
            if (x > k && x % k == 0) return (int)x;
            q.push(x * 10 + lo);                             // 先接小的數字，保持遞增順序
            if (hi != lo) q.push(x * 10 + hi);
        }
        return -1;
    }
};
