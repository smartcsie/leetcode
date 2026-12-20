/**
 * 題目：362. Design Hit Counter
 * 連結：[362. Design Hit Counter](https://leetcode.com/problems/design-hit-counter/)
 * 難度：Medium
 * 時間複雜度：O(1) 攤銷
 * 空間複雜度：O(W)
 * 分類主題：queue
 * 技巧：佇列保存時間戳, 查詢時彈出過期的
 * 筆記：時間戳是遞增的，所以用佇列依序保存每次點擊的時間，查詢時把早於 timestamp − 299（也就是不在最近 300 秒內）的點擊從前端彈出，佇列剩下的數量就是答案。
 */
class HitCounter {
    queue<int> q;
public:
    HitCounter() {}

    void hit(int timestamp) {
        q.push(timestamp);
    }

    int getHits(int timestamp) {
        while (!q.empty() && q.front() <= timestamp - 300) q.pop();   // 超出最近 300 秒
        return q.size();
    }
};
