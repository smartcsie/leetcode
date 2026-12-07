/**
 * 題目：2696. Minimum String Length After Removing Substrings
 * 連結：[2696. Minimum String Length After Removing Substrings](https://leetcode.com/problems/minimum-string-length-after-removing-substrings/)
 * 難度：Easy
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：stack-adjacent-removal
 * 技巧：in-place stack（寫入指標 top）
 */
class Solution {
public:
    int minLength(string s) {
        // s[0..top) 當作 stack，top 同時是堆疊大小與下一個寫入位置
        // 因為 top <= 目前讀取位置，寫入不會蓋到還沒讀的字元
        int top = 0;
        for (char c : s) {
            // 堆疊頂端與 c 湊成 "AB" 或 "CD"：彈出頂端，c 也不推入
            if (top > 0 && ((s[top - 1] == 'A' && c == 'B') ||
                            (s[top - 1] == 'C' && c == 'D'))) {
                top--;
            } else {
                s[top++] = c;  // 沒配對成功才推入
            }
        }
        return top;  // 剩下的堆疊大小就是最短長度
    }
};
