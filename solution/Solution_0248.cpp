/**
 * 題目：248. Strobogrammatic Number III
 * 連結：[248. Strobogrammatic Number III](https://leetcode.com/problems/strobogrammatic-number-iii/)
 * 難度：Hard
 * 時間複雜度：O(5^(D/2))
 * 空間複雜度：O(D)
 * 分類主題：backtracking-constraint
 * 技巧：依長度生成, 只在邊界長度比較大小
 * 筆記：對每個介於 low 與 high 位數之間的長度，從頭尾往中間同時填入一對對稱的數字；相同位數的字串可以直接用字典序比大小，所以只有「長度等於 low 或 high 的位數」才需要和 low、high 比較，其他長度的合法數字全部算進答案，D 是 high 的位數。
 */
class Solution {
public:
    int strobogrammaticInRange(string low, string high) {
        const char pairs[5][2] = {{'0', '0'}, {'1', '1'}, {'6', '9'}, {'8', '8'}, {'9', '6'}};
        int count = 0;
        for (int len = low.size(); len <= (int)high.size(); len++) {
            string cur(len, '0');
            function<void(int, int)> dfs = [&](int l, int r) {
                if (l > r) {
                    if (len == (int)low.size() && cur < low) return;     // 位數相同，字串比較就等於數值比較
                    if (len == (int)high.size() && cur > high) return;
                    count++;
                    return;
                }
                for (const auto& p : pairs) {
                    if (l == 0 && len > 1 && p[0] == '0') continue;     // 多位數不能以 0 開頭
                    if (l == r && p[0] != p[1]) continue;               // 中間那一位必須旋轉後還是自己（0、1、8）
                    cur[l] = p[0];
                    cur[r] = p[1];
                    dfs(l + 1, r - 1);
                }
            };
            dfs(0, len - 1);
        }
        return count;
    }
};
