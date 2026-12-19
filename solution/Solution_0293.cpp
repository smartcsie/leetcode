/**
 * 題目：293. Flip Game
 * 連結：[293. Flip Game](https://leetcode.com/problems/flip-game/)
 * 難度：Easy
 * 時間複雜度：O(N^2)
 * 空間複雜度：O(1)
 * 分類主題：string
 * 技巧：原地修改再還原
 * 筆記：找出每一組相鄰的 "++"，翻成 "--" 存進答案後立刻還原，避免每次都重新複製字串；時間 O(N^2) 是因為每個答案本身長度就是 N（空間不計輸出）。
 */
class Solution {
public:
    vector<string> generatePossibleNextMoves(string currentState) {
        vector<string> ans;
        for (int i = 0; i + 1 < (int)currentState.size(); i++) {
            if (currentState[i] == '+' && currentState[i + 1] == '+') {
                currentState[i] = currentState[i + 1] = '-';       // 翻轉這兩個
                ans.push_back(currentState);                       // 收集翻轉後的狀態（複製一份）
                currentState[i] = currentState[i + 1] = '+';       // 還原，繼續找下一組
            }
        }
        return ans;                                    // 沒有任何合法的一步時就是空陣列
    }
};
