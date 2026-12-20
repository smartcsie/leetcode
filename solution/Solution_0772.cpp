/**
 * 題目：772. Basic Calculator III
 * 連結：[772. Basic Calculator III](https://leetcode.com/problems/basic-calculator-iii/)
 * 難度：Hard
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：stack
 * 技巧：遞迴處理括號, 堆疊處理乘除優先
 * 筆記：同時有加減乘除與括號；遇到左括號就遞迴算出括號內的值當作一個數字，遇到運算子時才結算「前一個運算子」與前一個數字：加直接推入、減推入負數、乘除則與堆疊頂端合併（先乘除後加減），遇到右括號或字串結尾就把堆疊中所有數字加總回傳；除法使用 C++ 的整數除法，本來就是向 0 取整。
 */
class Solution {
public:
    int calculate(string s) {
        size_t i = 0;
        function<long long()> parse = [&]() -> long long {
            vector<long long> st;                            // 只剩加法的各項
            long long num = 0;
            char op = '+';                                   // 數字前面的運算子
            auto apply = [&]() {
                if (op == '+') st.push_back(num);
                else if (op == '-') st.push_back(-num);
                else if (op == '*') st.back() *= num;
                else st.back() /= num;
            };
            while (i < s.size()) {
                char c = s[i];
                if (c == ' ') { i++; continue; }
                if (isdigit(c)) {
                    num = num * 10 + (c - '0');
                    i++;
                } else if (c == '(') {
                    i++;
                    num = parse();                           // 括號內整個算成一個數字，i 會停在右括號之後
                } else {                                     // 運算子或右括號
                    apply();
                    num = 0;
                    i++;
                    if (c == ')') return accumulate(st.begin(), st.end(), 0LL);
                    op = c;
                }
            }
            apply();                                         // 最後一個數字
            return accumulate(st.begin(), st.end(), 0LL);
        };
        return (int)parse();
    }
};
