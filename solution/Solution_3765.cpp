/**
 * 題目：3765. Complete Prime Number
 * 難度：簡單 (Easy)
 * 描述：檢查一個數的所有前綴與後綴是否皆為質數。
 * 優化重點：
 * 1. 質數判定優化：使用 6k +/- 1 規律減少迴圈次數。
 * 2. 子串提取：利用 std::to_string 與 std::stoi 簡化數位轉換邏輯。
 *
 * 時間複雜度：O(D*sqrt(N)
 * 空間複雜度：O(D)
 */

class Solution {
private:
    bool isPrime(int n) {
        if(n < 2) return false;
        if(n == 2 || n == 3) return true;
        if(n % 2 == 0 || n % 3 == 0) return false;
        for(int p = 5; p * p <= n ; p += 6) {
            if(n % p == 0 || n % (p + 2) == 0) return false;
        }
        return true;
    }
public:
    bool completePrime(int num) {
        string s = to_string(num);
        int n = s.size();
        for(int i = 1; i <= n; i++) {
            if(!isPrime(stoi(s.substr(0, i)))) return false;
            if(i < n &&  !isPrime(stoi(s.substr(i)))) return false;
        }
        return true;
    }
};

