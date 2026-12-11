/**
 * 題目：3556. Sum of Largest Prime Substrings
 * 難度：中等 (Medium)
 * 描述：在字串 s 中找出所有子字串所代表的質數，並計算前三大相異質數之和。
 *
 * 時間複雜度：O(N^2*sqrt(M)
 * 空間複雜度：O(1)
 *
 * 解法思路：
 * 1. 使用 6k±1 試除法優化質數判斷。
 * 2. 累加生成數字避免 substr() 與 stoll() 的高額開銷。
 * 3. 維護前三大唯一值，確保重複發現的質數不會影響累加結果。
 */


class Solution {
    using ll = long long;
    bool isPrime(ll n) {
        if(n < 2) return false;
        if(n == 2 || n == 3) return true;
        if(n % 2 == 0 || n % 3 == 0) return false;
        for(ll p = 5; p * p <= n; p += 6) {
            if(n % p == 0 || n % (p + 2) == 0) return false;
        }
        return true;
    }
public:
    long long sumOfLargestPrimes(string s) {
        int n = s.size();
        ll mx1 = 0, mx2 = 0, mx3 = 0;
        for(int i = 0; i < n; i++) {
            ll val = 0;
            for(int j = i; j < n; j++) {
                val = val * 10 + (s[j] - '0');
                if(val > mx3 && isPrime(val)) {             
                    if(val == mx1 || val == mx2) continue; 
                    if(val > mx1)      { mx3 = mx2; mx2 = mx1; mx1 = val; }
                    else if(val > mx2) { mx3 = mx2; mx2 = val; }
                    else               { mx3 = val; }
                }
            }
        }
        return mx1 + mx2 + mx3;
    }
};