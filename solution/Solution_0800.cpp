/**
 * 題目：800. Similar RGB Color
 * 連結：[800. Similar RGB Color](https://leetcode.com/problems/similar-rgb-color/)
 * 難度：Easy
 * 時間複雜度：O(1)（固定處理 3 組）
 * 空間複雜度：O(1)
 * 分類主題：math-formula
 * 技巧：相似度是 R、G、B 三個分量各自平方差的總和，三個分量互不影響 → 各自獨立找「最接近的 17 的倍數」（簡寫 #dd 的值 = 17 × d）
 */
class Solution {
public:
    string similarRGB(string color) {
        auto val = [](char c) { return c <= '9' ? c - '0' : c - 'a' + 10; };   // 十六進位字元 -> 數值（題目保證是小寫 a~f）
        static constexpr char hex[] = "0123456789abcdef";       // 數值 -> 十六進位字元，index 就是數值
        string ans = "#";
        ans.reserve(7);                                         // '#' + 6 個字元，預先配置
        for(int i = 1; i < 7; i += 2) {                         // 依序處理 R、G、B 三組（從 index 1 開始跳過 '#'）
            int v = val(color[i]) * 16 + val(color[i + 1]);     // 這一組的值 0 ~ 255
            // 簡寫 "dd" 的數值 = d * 16 + d = 17 * d，所以候選值是 0, 17, 34, ..., 255 共 16 個
            // 最接近 v 的候選 = round(v / 17)；整數四捨五入：(v + 17/2) / 17 = (v + 8) / 17
            // 17 是奇數，所以不會有「剛好在兩個候選正中間」的平手情況，答案唯一
            // v 最大 255 → (255 + 8) / 17 = 15，不會超出 hex 表
            int d = (v + 8) / 17;                               // 最接近 v 的 17 的倍數是 d × 17，d 就是簡寫的那個十六進位數字
            ans += hex[d];
            ans += hex[d];                                      // 簡寫 "dd" 的值就是 17 × d
        }
        return ans;
    }
};
