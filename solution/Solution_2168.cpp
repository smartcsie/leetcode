/**
 * 題目：2168. Unique Substrings With Equal Digit Frequency
 * 連結：[2168. Unique Substrings With Equal Digit Frequency](https://leetcode.com/problems/unique-substrings-with-equal-digit-frequency/)
 * 難度：Medium
 * 時間複雜度：O(N^2 × 10)
 * 空間複雜度：O(N^2)
 * 分類主題：hash-table-counting
 * 技巧：枚舉所有子字串, 滾動雜湊去重, 次數表檢查是否等頻
 * 筆記：對每個起點往右延伸，逐步維護 10 個數字的出現次數；子字串合法的條件是所有出現過的數字次數都相同，也就是長度能被「不同數字個數」整除，且恰有那麼多個數字的次數等於「長度 ÷ 不同數字個數」；為了只算不重複的子字串，用滾動雜湊（模 2^61 - 1）代表子字串並丟進集合，不必真的存整個字串。
 */
class Solution {
public:
    int equalDigitFrequency(string s) {
        const unsigned long long MOD = (1ULL << 61) - 1;
        const unsigned long long BASE = 131;
        auto mulmod = [&](unsigned long long a, unsigned long long b) {
            __uint128_t t = (__uint128_t)a * b;
            unsigned long long lo = (unsigned long long)(t & MOD), hi = (unsigned long long)(t >> 61);
            unsigned long long r = lo + hi;
            if (r >= MOD) r -= MOD;
            return r;
        };
        int n = s.size();
        unordered_set<unsigned long long> seen;
        for (int i = 0; i < n; i++) {
            int freq[10] = {};
            int distinct = 0;
            unsigned long long h = 0;
            for (int j = i; j < n; j++) {
                int d = s[j] - '0';
                if (freq[d]++ == 0) distinct++;
                h = (mulmod(h, BASE) + d + 1) % MOD;         // 加 1 避免數字 0 讓不同長度的子字串雜湊值相同
                int len = j - i + 1;
                if (len % distinct != 0) continue;
                int each = len / distinct, match = 0;
                for (int c = 0; c < 10; c++)
                    if (freq[c] == each) match++;
                if (match == distinct) seen.insert(h);
            }
        }
        return seen.size();
    }
};
