/**
 * 題目：1858. Longest Word With All Prefixes
 * 連結：[1858. Longest Word With All Prefixes](https://leetcode.com/problems/longest-word-with-all-prefixes/)
 * 難度：Medium
 * 時間複雜度：O(L)
 * 空間複雜度：O(L)
 * 分類主題：trie
 * 技巧：Trie 只走「本身是單字」的節點, 字母順序 DFS
 * 筆記：把所有單字放進 Trie 並標記結尾，只沿著「結尾標記為真」的節點往下 DFS，走得到的單字就保證所有前綴都在字典裡；DFS 時依 a 到 z 的順序走，並且只在嚴格更長時才更新答案，同樣長度時自然留下字典序最小的，L 是所有單字的總長度。
 */
class Solution {
    struct Node {
        Node* next[26] = {};
        bool isWord = false;
    };

public:
    string longestWord(vector<string>& words) {
        Node* root = new Node();
        for (const string& w : words) {
            Node* cur = root;
            for (char ch : w) {
                int i = ch - 'a';
                if (!cur->next[i]) cur->next[i] = new Node();
                cur = cur->next[i];
            }
            cur->isWord = true;
        }
        string best, path;
        function<void(Node*)> dfs = [&](Node* node) {
            for (int i = 0; i < 26; i++) {             // 依字母順序，同長度時字典序小的會先被記錄
                Node* child = node->next[i];
                if (!child || !child->isWord) continue;   // 這個前綴本身不是單字，不能再往下
                path.push_back('a' + i);
                if (path.size() > best.size()) best = path;
                dfs(child);
                path.pop_back();
            }
        };
        dfs(root);
        return best;
    }
};
