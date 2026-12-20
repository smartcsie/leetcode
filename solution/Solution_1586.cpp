/**
 * 題目：1586. Binary Search Tree Iterator II
 * 連結：[1586. Binary Search Tree Iterator II](https://leetcode.com/problems/binary-search-tree-iterator-ii/)
 * 難度：Medium
 * 時間複雜度：O(1) 均攤
 * 空間複雜度：O(H + 已走訪個數)
 * 分類主題：binary-search-tree
 * 技巧：堆疊延遲中序走訪, 已走訪值存成陣列
 * 筆記：用堆疊做延遲的中序走訪，往前走（next）時才真的展開下一個節點並把值存進陣列，往回走（prev）就直接用陣列索引移動，不需要再碰樹；索引 idx 指向目前「最後被回傳的值」，起始是 -1。
 */
class BSTIterator {
    stack<TreeNode*> st;                               // 還沒走訪的左鏈
    vector<int> seen;                                  // 已經走訪過的值（中序）
    int idx = -1;                                      // 目前指到 seen 的哪一格

    void pushLeft(TreeNode* node) {
        for (; node; node = node->left) st.push(node);
    }

public:
    BSTIterator(TreeNode* root) {
        pushLeft(root);
    }

    bool hasNext() {
        return idx + 1 < (int)seen.size() || !st.empty();
    }

    int next() {
        idx++;
        if (idx == (int)seen.size()) {                 // 需要展開新的節點
            TreeNode* node = st.top();
            st.pop();
            pushLeft(node->right);
            seen.push_back(node->val);
        }
        return seen[idx];
    }

    bool hasPrev() {
        return idx > 0;
    }

    int prev() {
        return seen[--idx];
    }
};
