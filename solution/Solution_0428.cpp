/**
 * 題目：428. Serialize and Deserialize N-ary Tree
 * 連結：[428. Serialize and Deserialize N-ary Tree](https://leetcode.com/problems/serialize-and-deserialize-n-ary-tree/)
 * 難度：Hard
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：tree-traversal
 * 技巧：前序走訪, 每個節點記錄子節點個數
 * 筆記：N 元樹沒有左右之分，所以每個節點寫成「值 子節點個數」兩個數字、用空格隔開，前序輸出；反序列化時依序讀值與個數，再遞迴讀出那麼多個子樹，剛好還原原本的結構。
 */
class Codec {
public:
    // Encodes a tree to a single string.
    string serialize(Node* root) {
        string out;
        function<void(Node*)> dfs = [&](Node* node) {
            if (!node) return;
            out += to_string(node->val) + " " + to_string(node->children.size()) + " ";
            for (Node* child : node->children) dfs(child);
        };
        dfs(root);
        return out;
    }

    // Decodes your encoded data to tree.
    Node* deserialize(string data) {
        if (data.empty()) return nullptr;
        stringstream ss(data);
        function<Node*()> build = [&]() -> Node* {
            int val, count;
            ss >> val >> count;                        // 先讀值，再讀它有幾個子節點
            Node* node = new Node(val);
            for (int i = 0; i < count; i++) node->children.push_back(build());
            return node;
        };
        return build();
    }
};
