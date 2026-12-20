/**
 * 題目：272. Closest Binary Search Tree Value II
 * 連結：[272. Closest Binary Search Tree Value II](https://leetcode.com/problems/closest-binary-search-tree-value-ii/)
 * 難度：Hard
 * 時間複雜度：O(N)
 * 空間複雜度：O(H + K)
 * 分類主題：binary-search-tree
 * 技巧：中序走訪維持大小 K 的滑動視窗, 提早結束
 * 筆記：BST 中序走訪得到由小到大的序列，答案一定是這個序列中連續的 K 個；維持一個大小 K 的雙端佇列，新來的值比最前面的值更接近 target 才擠掉最前面的，否則之後只會更遠，可以直接停止走訪。
 */
class Solution {
public:
    vector<int> closestKValues(TreeNode* root, double target, int k) {
        deque<int> window;                             // 目前挑出的 K 個值（由小到大）
        bool stop = false;
        function<void(TreeNode*)> inorder = [&](TreeNode* node) {
            if (!node || stop) return;
            inorder(node->left);
            if (stop) return;
            if ((int)window.size() < k) {
                window.push_back(node->val);
            } else if (fabs(node->val - target) < fabs(window.front() - target)) {
                window.pop_front();                    // 新的值比最左邊的更接近，換掉它
                window.push_back(node->val);
            } else {
                stop = true;                           // 往右只會越來越遠，不用再走了
                return;
            }
            inorder(node->right);
        };
        inorder(root);
        return vector<int>(window.begin(), window.end());
    }
};
