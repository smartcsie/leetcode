/**
 * 題目：1500. Design a File Sharing System
 * 連結：[1500. Design a File Sharing System](https://leetcode.com/problems/design-a-file-sharing-system/)
 * 難度：Medium
 * 時間複雜度：join O(C log N), leave O(C), request O(U)
 * 空間複雜度：O(N × C)
 * 分類主題：design
 * 技巧：最小堆回收使用者編號 + 每個區塊對應擁有者集合
 * 筆記：用最小堆管理可重複使用的使用者編號（沒有可回收的才用下一個新編號），再用「區塊 → 擁有該區塊的使用者有序集合」回答請求，並記錄每個使用者擁有哪些區塊，離開時把他從所有區塊集合中移除，請求成功（回傳非空）時請求者也成為該區塊的擁有者。
 */
class FileSharing {
    int nextId = 1;
    priority_queue<int, vector<int>, greater<int>> freeIds;
    unordered_map<int, set<int>> owned;                      // 使用者 → 擁有的區塊
    unordered_map<int, set<int>> holders;                    // 區塊 → 擁有者
public:
    FileSharing(int m) {}

    int join(vector<int> ownedChunks) {
        int id;
        if (!freeIds.empty()) {
            id = freeIds.top();
            freeIds.pop();
        } else {
            id = nextId++;
        }
        for (int c : ownedChunks) {
            owned[id].insert(c);
            holders[c].insert(id);
        }
        owned[id];                                           // 即使沒有區塊也要登記為存在
        return id;
    }

    void leave(int userID) {
        for (int c : owned[userID]) holders[c].erase(userID);
        owned.erase(userID);
        freeIds.push(userID);
    }

    vector<int> request(int userID, int chunkID) {
        vector<int> res(holders[chunkID].begin(), holders[chunkID].end());
        if (!res.empty()) {                                  // 取得成功，請求者也變成擁有者
            holders[chunkID].insert(userID);
            owned[userID].insert(chunkID);
        }
        return res;
    }
};
