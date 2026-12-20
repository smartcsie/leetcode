/**
 * 題目：751. IP to CIDR
 * 連結：[751. IP to CIDR](https://leetcode.com/problems/ip-to-cidr/)
 * 難度：Medium
 * 時間複雜度：O(log N × 32)
 * 空間複雜度：O(log N)
 * 分類主題：bit-manipulation
 * 技巧：lowbit 決定目前位址最大能對齊的區塊大小
 * 筆記：把 IP 當成 32 位元整數，一個 CIDR 區塊必須從「對齊」的位址開始（位址是區塊大小的倍數）；從目前位址 x 開始，lowbit = x & -x 就是最大能對齊的區塊大小，再把區塊大小減半到不超過剩餘需要涵蓋的 n，這個區塊的前綴長度就是 32 - log2(大小)；產生一個區塊後 x 往後移、n 減少，重複直到涵蓋完，貪心取最大區塊就能得到最少的區塊數。
 */
class Solution {
public:
    vector<string> ipToCIDR(string ip, int n) {
        long long x = 0;
        {
            int a, b, c, d;
            sscanf(ip.c_str(), "%d.%d.%d.%d", &a, &b, &c, &d);
            x = ((long long)a << 24) | (b << 16) | (c << 8) | d;     // 轉成 32 位元整數
        }
        auto toStr = [](long long v) {
            return to_string((v >> 24) & 255) + "." + to_string((v >> 16) & 255) + "." + to_string((v >> 8) & 255) + "." + to_string(v & 255);
        };
        vector<string> res;
        while (n > 0) {
            long long step = (x == 0) ? (1LL << 32) : (x & -x);   // 目前位址最大能對齊的區塊大小
            while (step > n) step >>= 1;                     // 不能超過還需要涵蓋的數量
            int bits = 0;
            while ((1LL << bits) < step) bits++;             // step = 2^bits
            res.push_back(toStr(x) + "/" + to_string(32 - bits));
            x += step;
            n -= (int)step;
        }
        return res;
    }
};
