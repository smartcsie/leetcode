/**
 * 題目：1166. Design File System
 * 連結：[1166. Design File System](https://leetcode.com/problems/design-file-system/)
 * 難度：Medium
 * 時間複雜度：O(L)
 * 空間複雜度：O(N × L)
 * 分類主題：hash-table-mapping
 * 技巧：雜湊表以完整路徑當 key, 建立時檢查父路徑
 * 筆記：用雜湊表直接把完整路徑對應到數值，建立路徑時若該路徑已存在就失敗，並取出最後一個斜線之前的字串當作父路徑，父路徑不是根目錄（空字串）且不存在也失敗，否則寫入。
 */
class FileSystem {
    unordered_map<string, int> mp;
public:
    FileSystem() {}

    bool createPath(string path, int value) {
        if (mp.count(path)) return false;
        string parent = path.substr(0, path.find_last_of('/'));
        if (!parent.empty() && !mp.count(parent)) return false;   // 父路徑必須存在
        mp[path] = value;
        return true;
    }

    int get(string path) {
        auto it = mp.find(path);
        return it == mp.end() ? -1 : it->second;
    }
};
