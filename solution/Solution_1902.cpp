/**
 * 題目：1902. Depth of BST Given Insertion Order
 * 連結：[1902. Depth of BST Given Insertion Order](https://leetcode.com/problems/depth-of-bst-given-insertion-order/)
 * 難度：Medium
 * 時間複雜度：O(N log N)
 * 空間複雜度：O(N)
 * 分類主題：binary-search-tree
 * 技巧：有序容器找前驅與後繼, 新節點深度 = 較深的鄰居 + 1
 * 筆記：新插入的值在 BST 裡一定會接在「已存在的值中，比它小的最大值（前驅）」或「比它大的最小值（後繼）」之下，而且是這兩者中比較深的那一個的子節點；所以用有序的 map 找前驅與後繼，深度就是兩者較大者加 1，不需要真的建樹（輸入排序時樹會退化成 N 層，遞迴建樹會爆）。
 */
class Solution {
public:
    int maxDepthBST(vector<int>& order) {
        map<int, int> depth;                           // 值 -> 它在 BST 中的深度
        depth[order[0]] = 1;
        int ans = 1;
        for (size_t i = 1; i < order.size(); i++) {
            int x = order[i];
            auto it = depth.lower_bound(x);            // 後繼（第一個大於 x 的值）
            int d = 0;
            if (it != depth.end()) d = max(d, it->second);
            if (it != depth.begin()) d = max(d, prev(it)->second);   // 前驅
            depth[x] = d + 1;
            ans = max(ans, d + 1);
        }
        return ans;
    }
};
