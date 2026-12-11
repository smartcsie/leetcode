/**
 * 題目：3770. Largest Prime from Consecutive Prime Sum
 * 難度：中等 (Medium)
 * 描述：在小於等於 n 的範圍內，找出由連續質數相加而成的最大質數。
 *
 * 時間複雜度：O(max_SIZE*loglogmax_SIZE)
 * 空間複雜度：O(max_SIZE)
 *
 * 解法思路：
 * 1. 使用 static 變數快取篩選結果，避免多次呼叫時重複運算。
 * 2. 移除錯誤的重複 sieve 調用，確保資料一致性。
 */

class Solution {
public:
    int largestPrime(int n) {
        bitset<500001> isPrime;
        isPrime.set();
        isPrime[0] = isPrime[1] = 0;
        for(int p = 2; p * p <= n; p++) {
            if(isPrime[p]) {
                for(int i = p * p; i <= n; i += p) {
                    isPrime[i] = 0;
                }
            }
        }
        int sum = 0;
        int ans = 0;
        for(int x = 2; x <= n; x++) {
            if(!isPrime[x]) continue; 
            sum += x;
            if(sum > n) break;
            if(isPrime[sum]) ans = sum;
        }
        return ans;
    }
};