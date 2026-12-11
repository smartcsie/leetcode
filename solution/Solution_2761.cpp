/**
 * 題目：2761. Prime Pairs With Target Sum
 * 難度：中等 (Medium)
 * 描述：找出所有和為 n 的質數配對 (x, y)，其中 x <= y。
 * 時間複雜度：O(NloglogN)
 * 空間複雜度：O(N)

 */

class Solution {
public:
    vector<vector<int>> findPrimePairs(int n) {
        vector<vector<int>> ans;
        static bitset<1000001> isPrime;
        isPrime.set();
        isPrime[0] = isPrime[1] = 0;
        for(int p = 2; p * p <= n; p++) {
            if(isPrime[p]) {
                for(int i = p * p; i <= n; i += p) {
                    isPrime[i] = 0; 
                }
            }
        }
        for(int x = 2; x <= n / 2; x++) {
            if(isPrime[x] && isPrime[n - x]) ans.push_back({x, n - x});
        }
        return ans;
    }
};