/**
 * 題目：62. Unique Paths (不同路徑)
 * 難度：中等 (Medium)
 * 描述：在 m x n 的網格中，計算從左上角到右下角的總路徑數。
 *
 * 時間複雜度：O(min(M,N)
 * 空間複雜度：O(1)
 *
 * 解法思路：
 * 1. 組合數學：總步數為 (m-1) + (n-1)，從中選取 m-1 步向下走。
 * 2. 避免溢位：在計算 C(n, k) 時，先乘再除，並利用對稱性縮小 k。
 */

class Solution {
private:
    long long C(int n, int k) {
        if(k < 0 || k > n) return 0;
        k = min(k, n - k);
        long long ans = 1;
        for(int i = 1; i <= k; i++) {
            ans = static_cast<__int128>(ans * (n - i + 1) / i);
        }
        return ans;
    }
public:
    int uniquePaths(int m, int n) {
        return static_cast<int>(C(m + n - 2, m - 1));
    }
};