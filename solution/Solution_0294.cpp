/**
 * 題目：294. Flip Game II
 * 連結：[294. Flip Game II](https://leetcode.com/problems/flip-game-ii/)
 * 難度：Medium
 * 時間複雜度：O(N × 2^N)
 * 空間複雜度：O(2^N)
 * 分類主題：backtracking-constraint
 * 技巧：遊戲樹搜尋, 記憶化相同盤面
 * 筆記：輪到你時，只要存在某一種翻法（把 "++" 變成 "--"）會讓對手面對「必敗盤面」，你就必勝；對手必敗等於對手沒有任何能讓自己必勝的翻法，因此遞迴搜尋即可，把每個盤面的結果記起來避免重複計算。
 */
class Solution {
public:
    bool canWin(string currentState) {
        unordered_map<string, bool> memo;
        function<bool(string&)> win = [&](string& s) -> bool {
            auto it = memo.find(s);
            if (it != memo.end()) return it->second;
            bool res = false;
            for (size_t i = 0; i + 1 < s.size() && !res; i++) {
                if (s[i] == '+' && s[i + 1] == '+') {
                    s[i] = s[i + 1] = '-';             // 翻一步
                    if (!win(s)) res = true;           // 對手接到必敗盤面，自己就贏了
                    s[i] = s[i + 1] = '+';             // 還原
                }
            }
            memo[s] = res;
            return res;
        };
        return win(currentState);
    }
};
