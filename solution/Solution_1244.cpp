/**
 * 題目：1244. Design A Leaderboard
 * 連結：[1244. Design A Leaderboard](https://leetcode.com/problems/design-a-leaderboard/)
 * 難度：Medium
 * 時間複雜度：addScore/reset O(1), top O(N log K)
 * 空間複雜度：O(N)
 * 分類主題：priority-queue
 * 技巧：雜湊表存分數, top 時用最小堆保留前 K 大
 * 筆記：用雜湊表記錄每個玩家目前的分數，addScore 累加、reset 直接刪除；查詢 top K 時，掃過所有分數並用大小為 K 的最小堆保留最大的 K 個，最後把堆內分數加總。
 */
class Leaderboard {
    unordered_map<int, int> score;
public:
    Leaderboard() {}

    void addScore(int playerId, int s) {
        score[playerId] += s;
    }

    int top(int K) {
        priority_queue<int, vector<int>, greater<int>> pq;   // 最小堆，只保留最大的 K 個
        for (auto& [id, s] : score) {
            pq.push(s);
            if ((int)pq.size() > K) pq.pop();
        }
        int sum = 0;
        while (!pq.empty()) {
            sum += pq.top();
            pq.pop();
        }
        return sum;
    }

    void reset(int playerId) {
        score.erase(playerId);
    }
};
