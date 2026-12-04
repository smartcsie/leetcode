/**
 * 題目：921. Minimum Add to Make Parentheses Valid
 * 難度：中等 (Medium)
 * 描述：計算為了使括號有效，最少需要插入的括號數量。
 * 優化重點：
 * 1. 空間 O(1)：不再使用 vector 模擬堆疊，改用變數計數。
 *
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 */

class Solution {
public:
    int minAddToMakeValid(string s) {
        int open = 0; //要補幾個(
        int close = 0; //要補幾個)
        for(const char& c : s) {
            if(c == '(') {
                open++;
            }
            else {
                if(open) open--;
                else close++;
            }
        }
        return open + close;
    }
};