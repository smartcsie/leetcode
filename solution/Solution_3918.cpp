/**
 * 題目：3918. Sum of Primes Between Number and Its Reverse
 * 難度：中等 (Medium)
 * 描述：計算從 n 到其反轉數字之間的質數總和。
 *
 * 時間複雜度：O(RloglogR)
 * 空間複雜度：O(R)
 *
 * 解法思路：
 * 1. 使用 vector<bool> 以利用 bit-packing 特性減少記憶體佔用。
 * 2. 篩法範圍僅需開到區間上限，避免不必要的運算。
 */

class Solution {
private:
    int getReverse(int n) {
        int m = 0;
        while(n > 0) {
            m = m *10 + n % 10;
            n /= 10;
        }
        return m;
    }
    bool isPrime(int n) {
        if(n < 2) return false;
        if(n == 2 || n == 3) return true;
        if(n % 2 == 0 || n % 3 == 0) return false;
        for(int p = 5; p * p <= n; p += 6) {
            if(n % p == 0 || n % (p + 2) == 0) return false;
        }
        return true;
    }
public:
    int sumOfPrimesInRange(int n) {
        int m = getReverse(n);
        if(m > n) swap(m, n);
        int sum = 0;
        for(int x = m ; x <= n; x++) {
            if(isPrime(x)) sum += x;
        }
        return sum;
    }
};