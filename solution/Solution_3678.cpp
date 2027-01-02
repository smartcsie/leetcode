// 題目：Smallest Absent Positive Greater Than Average（題號請自行補上）
// 難度：Easy
// 時間複雜度：O(n + V)，V = 值域大小（約 100）
// 空間複雜度：O(1)（固定 102 bits 的 bitset）
// 分類主題：array / hash-table / math
// 技巧：bitset 當存在表（值域小）、整數除法求「剛好大於平均」的起點

class Solution {
public:
    int smallestAbsent(vector<int>& nums) {
        bitset<102> seen;
        int sum = 0;
        for(const int& x : nums) {
            if(x > 0) seen.set(x);
            sum += x;
        }
        int avg = sum / static_cast<int>(nums.size())  + 1;
        for(int x = max(avg, 1); x <= 101; x++) {
            if(!seen.test(x)) return x;
        }
        return -1;
    }
};