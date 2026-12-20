/**
 * 題目：588. Design In-Memory File System
 * 連結：[588. Design In-Memory File System](https://leetcode.com/problems/design-in-memory-file-system/)
 * 難度：Hard
 * 時間複雜度：O(路徑長度 + 目錄項目數)
 * 空間複雜度：O(總內容長度)
 * 分類主題：trie
 * 技巧：路徑拆段後走字典樹式的目錄樹, 子節點用有序 map
 * 筆記：把檔案系統建成樹，每個節點是目錄或檔案，目錄的子節點用有序 map 保存（天然依字典序），所有操作都先把路徑以斜線拆成名稱序列再逐層往下走；ls 遇到檔案只回傳檔名本身，mkdir 會建立缺少的中間目錄，addContentToFile 若檔案不存在就先建立，內容則附加在尾端。
 */
class FileSystem {
    struct Node {
        map<string, Node*> children;
        bool isFile = false;
        string content;
    };
    Node* root = new Node();
    vector<string> split(const string& path) {
        vector<string> parts;
        string cur;
        for (char c : path) {
            if (c == '/') {
                if (!cur.empty()) parts.push_back(cur);
                cur.clear();
            } else {
                cur += c;
            }
        }
        if (!cur.empty()) parts.push_back(cur);
        return parts;
    }
    Node* walk(const string& path) {                         // 沿路徑走到目標，途中缺少的節點一律建立成目錄
        Node* cur = root;
        for (const string& p : split(path)) {
            if (!cur->children.count(p)) cur->children[p] = new Node();
            cur = cur->children[p];
        }
        return cur;
    }
public:
    FileSystem() {}

    vector<string> ls(string path) {
        Node* node = walk(path);
        if (node->isFile) {
            vector<string> parts = split(path);
            return {parts.back()};
        }
        vector<string> res;
        for (auto& [name, child] : node->children) res.push_back(name);
        return res;
    }

    void mkdir(string path) {
        walk(path);
    }

    void addContentToFile(string filePath, string content) {
        Node* node = walk(filePath);
        node->isFile = true;
        node->content += content;
    }

    string readContentFromFile(string filePath) {
        return walk(filePath)->content;
    }
};
