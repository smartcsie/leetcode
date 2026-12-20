/**
 * 題目：439. Ternary Expression Parser
 * 連結：[439. Ternary Expression Parser](https://leetcode.com/problems/ternary-expression-parser/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：stack
 * 技巧：由右往左掃描, 遇到條件就化簡
 * 筆記：三元運算子是右結合的，所以從右往左掃描，把字元一個個推進堆疊；當堆疊頂端是 '?'，代表目前這個字元是條件，這時堆疊由上到下依序是 '?'、真值、':'、假值，彈出這四個後依條件選真值或假值，把結果放回堆疊；最後堆疊剩下的唯一字元就是答案。
 */
class Solution {
public:
    string parseTernary(string expression) {
        stack<char> st;
        for (int i = (int)expression.size() - 1; i >= 0; i--) {
            char c = expression[i];
            if (!st.empty() && st.top() == '?') {
                st.pop();                                    // '?'
                char t = st.top();                           // 條件為 T 時的結果
                st.pop();
                st.pop();                                    // ':'
                char f = st.top();                           // 條件為 F 時的結果
                st.pop();
                st.push(c == 'T' ? t : f);                   // 化簡成單一字元
            } else {
                st.push(c);
            }
        }
        return string(1, st.top());
    }
};
