/**
 * 題目：1516. Move Sub-Tree of N-Ary Tree
 * 連結：[1516. Move Sub-Tree of N-Ary Tree](https://leetcode.com/problems/move-sub-tree-of-n-ary-tree/)
 * 難度：Hard
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：tree-traversal
 * 技巧：記錄父節點, 分成 q 在 p 子樹內或外兩種情況
 * 筆記：先處理 p 本來就是 q 的子節點的情況（什麼都不用改）；若 q 不在 p 的子樹內，把 p 從原父節點移除再接到 q 最後；若 q 在 p 的子樹內，要先把 q 從它的父節點拿掉，讓 q 頂替 p 在 p 父節點下的位置（p 是根就讓 q 成為新的根），最後 p 接到 q 的最後面。
 */
class Solution {
public:
    Node* moveSubTree(Node* root, Node* p, Node* q) {
        unordered_map<Node*, Node*> parent;            // 每個節點的父節點
        parent[root] = nullptr;
        vector<Node*> stack = {root};
        while (!stack.empty()) {
            Node* node = stack.back();
            stack.pop_back();
            for (Node* child : node->children) {
                parent[child] = node;
                stack.push_back(child);
            }
        }
        if (parent[p] == q) return root;               // p 已經是 q 的子節點，不用動
        bool qInsideP = false;                         // q 是否在 p 的子樹裡（往上爬父節點判斷）
        for (Node* cur = q; cur; cur = parent[cur]) {
            if (cur == p) { qInsideP = true; break; }
        }
        auto removeChild = [](Node* par, Node* child) {
            par->children.erase(find(par->children.begin(), par->children.end(), child));
        };
        if (!qInsideP) {
            removeChild(parent[p], p);                 // p 不是根（q 不在 p 子樹時，p 一定不是根）
            q->children.push_back(p);
            return root;
        }
        removeChild(parent[q], q);                     // 先把 q 從原本的父節點拿掉
        q->children.push_back(p);                      // p 變成 q 的最後一個子節點
        if (p == root) return q;                       // p 是根：q 成為新的根
        Node* pp = parent[p];
        replace(pp->children.begin(), pp->children.end(), p, q);   // q 頂替 p 原本的位置
        return root;
    }
};
