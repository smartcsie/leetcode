/**
 * 題目：1908. Game of Nim
 * 連結：[1908. Game of Nim](https://leetcode.com/problems/game-of-nim/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：dp-game-theory
 * 技巧：Nim 和（全部 XOR）
 * 筆記：標準 Nim 遊戲（拿走最後一顆的人贏）的必勝條件是所有堆石頭數的 XOR 不等於 0，先手只要每次把 XOR 變成 0 就能一路贏下去；若 XOR 本來就是 0，先手無論怎麼拿都會把局面交給對方必勝。
 */
class Solution {
public:
    bool nimGame(vector<int>& piles) {
        int x = 0;
        for (int p : piles) x ^= p;
        return x != 0;                                 // 不為 0 先手必勝，為 0 後手必勝
    }
};
