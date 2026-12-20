/**
 * 題目：359. Logger Rate Limiter
 * 連結：[359. Logger Rate Limiter](https://leetcode.com/problems/logger-rate-limiter/)
 * 難度：Easy
 * 時間複雜度：O(1)
 * 空間複雜度：O(M)
 * 分類主題：hash-table-mapping
 * 技巧：雜湊表記錄每則訊息上一次允許印出的時間
 * 筆記：用雜湊表記錄每則訊息最後一次被印出的時間戳，新訊息若從未出現，或與上次印出時間相差至少 10 秒，就允許印出並更新時間，否則拒絕且不更新。
 */
class Logger {
    unordered_map<string, int> last;                         // 訊息 → 上次印出的時間
public:
    Logger() {}

    bool shouldPrintMessage(int timestamp, string message) {
        auto it = last.find(message);
        if (it == last.end() || timestamp - it->second >= 10) {
            last[message] = timestamp;                       // 只有允許印出才更新時間
            return true;
        }
        return false;
    }
};
