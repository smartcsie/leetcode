/**
 * 題目：2523. Closest Prime Numbers in Range (範圍內最近的質數對)
 * 難度：中等 (Medium)
 * 描述：在 [left, right] 區間內找出兩個質數，使其差值最小。
 *
 * 時間複雜度：O(RloglogR)
 * 空間複雜度：O(R)
 *
 * 解法思路：
 * 1. 使用 static 篩表（若多次呼叫此函數，可避免重複篩選）。
 * 2. 篩選時直接處理偶數，將速度提升兩倍。
 */

class Solution {
public:
    vector<int> closestPrimes(int left, int right) {
        int n = right;
        bitset<1000001> isPrime;
        isPrime.set();
        isPrime[0] = isPrime[1] = 0;
        for(int p = 2; p * p <= n; p++) {
            if(isPrime[p]) {
                for(int i = p * p; i <= n; i += p) {
                    isPrime[i] = 0;
                }
            }
        }
        vector<int> primes;
        for(int x = left; x <= right; x++) {
            if(isPrime[x]) primes.push_back(x);
        }
        int mn = INT_MAX;
        vector<int> ans(2, -1);
        for(int i = 1; i < primes.size(); i++) {
            if(primes[i] - primes[i - 1] < mn) {
                mn = primes[i] - primes[i - 1];
                ans = {primes[i - 1], primes[i]};
            }
        }
        return ans;
    }
};