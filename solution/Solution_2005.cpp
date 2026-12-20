/**
 * 題目：2005. Subtree Removal Game with Fibonacci Tree
 * 連結：[2005. Subtree Removal Game with Fibonacci Tree](https://leetcode.com/problems/subtree-removal-game-with-fibonacci-tree/)
 * 難度：Hard
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：math-game-theory
 * 技巧：樹上的 Hackenbush, 以 Grundy 值 (SG) 遞推
 * 筆記：每回合選一個節點移除它與整棵子樹，被迫移除根的人輸，這是樹上的 Green Hackenbush：節點的 SG 值等於「所有子樹的 (SG + 1) 的 XOR」，沒有子樹時 SG 為 0，空樹貢獻 0；Fibonacci 樹 order(n) 的左子樹是 order(n-2)、右子樹是 order(n-1)，所以 g[n] = c[n-2] XOR c[n-1]，其中 c[0] = 0、c[i] = g[i] + 1；先手 Alice 必勝等價於根的 SG 值不為 0。
 */
class Solution {
public:
    bool findGameWinner(int n) {
        vector<int> g(n + 1, 0), c(n + 1, 0);                // g：該樹的 SG 值；c：作為子樹時的貢獻 g + 1（空樹為 0）
        g[1] = 0;
        c[1] = 1;
        for (int i = 2; i <= n; i++) {
            g[i] = c[i - 2] ^ c[i - 1];                      // 左子樹 order(i-2)、右子樹 order(i-1)
            c[i] = g[i] + 1;
        }
        return g[n] != 0;
    }
};
