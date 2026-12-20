/**
 * 題目：635. Design Log Storage System
 * 連結：[635. Design Log Storage System](https://leetcode.com/problems/design-log-storage-system/)
 * 難度：Medium
 * 時間複雜度：put O(1), retrieve O(N)
 * 空間複雜度：O(N)
 * 分類主題：string
 * 技巧：依粒度截取時間字串前綴再做字典序比較
 * 筆記：時間字串格式固定，字典序等於時間先後，所以依 Year、Month、Day、Hour、Minute、Second 對應的前綴長度（4、7、10、13、16、19）截取起訖時間與每筆日誌的時間，只比較到指定粒度，落在區間內的日誌編號就是答案。
 */
class LogSystem {
    vector<pair<string, int>> logs;
    unordered_map<string, int> len = {{"Year", 4}, {"Month", 7}, {"Day", 10}, {"Hour", 13}, {"Minute", 16}, {"Second", 19}};
public:
    LogSystem() {}

    void put(int id, string timestamp) {
        logs.push_back({timestamp, id});
    }

    vector<int> retrieve(string start, string end, string granularity) {
        int L = len[granularity];
        string lo = start.substr(0, L), hi = end.substr(0, L);
        vector<int> res;
        for (auto& [t, id] : logs) {
            string p = t.substr(0, L);
            if (lo <= p && p <= hi) res.push_back(id);       // 只比較到指定粒度
        }
        return res;
    }
};
