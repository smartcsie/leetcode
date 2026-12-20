/**
 * 題目：1804. Implement Trie II (Prefix Tree)
 * 連結：[1804. Implement Trie II (Prefix Tree)](https://leetcode.com/problems/implement-trie-ii-prefix-tree/)
 * 難度：Medium
 * 時間複雜度：O(L)
 * 空間複雜度：O(總字元數)
 * 分類主題：trie
 * 技巧：節點記錄經過次數與結尾次數
 * 筆記：每個節點多記兩個計數：有幾個單字「經過」這個節點（用來回答前綴數量），以及有幾個單字「在這裡結尾」（用來回答完全相同的數量）；刪除時沿路徑把經過次數減 1、結尾次數減 1，不需要真的刪節點。
 */
class Trie {
    struct Node {
        Node* next[26] = {};
        int pass = 0;                                  // 有幾個單字經過這個節點
        int end = 0;                                   // 有幾個單字剛好在這裡結尾
    };
    Node* root = new Node();

public:
    Trie() {}

    void insert(string word) {
        Node* cur = root;
        for (char ch : word) {
            int i = ch - 'a';
            if (!cur->next[i]) cur->next[i] = new Node();
            cur = cur->next[i];
            cur->pass++;
        }
        cur->end++;
    }

    int countWordsEqualTo(string word) {
        Node* cur = root;
        for (char ch : word) {
            cur = cur->next[ch - 'a'];
            if (!cur) return 0;
        }
        return cur->end;
    }

    int countWordsStartingWith(string prefix) {
        Node* cur = root;
        for (char ch : prefix) {
            cur = cur->next[ch - 'a'];
            if (!cur) return 0;
        }
        return cur->pass;
    }

    void erase(string word) {                          // 題目保證這個單字一定存在
        Node* cur = root;
        for (char ch : word) {
            cur = cur->next[ch - 'a'];
            cur->pass--;
        }
        cur->end--;
    }
};
