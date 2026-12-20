/**
 * 題目：364. Nested List Weight Sum II
 * 連結：[364. Nested List Weight Sum II](https://leetcode.com/problems/nested-list-weight-sum-ii/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(D)
 * 分類主題：tree-dfs-global
 * 技巧：權重公式展開, 只要一遍 DFS
 * 筆記：整數的權重是「最大深度 - 深度 + 1」，展開後等於 (最大深度 + 1) × 所有整數的和 - Σ(整數 × 深度)；所以 DFS 一遍同時記錄整數總和、整數乘深度的總和、以及有整數出現的最大深度，最後套公式即可（空清單不算深度，所以最大深度只由整數決定）。
 */
class Solution {
public:
    int depthSumInverse(vector<NestedInteger>& nestedList) {
        int sumVal = 0;                                // 所有整數的總和
        int sumValDepth = 0;                           // Σ 整數 × 深度
        int maxDepth = 0;                              // 整數出現過的最大深度
        function<void(const vector<NestedInteger>&, int)> dfs = [&](const vector<NestedInteger>& list, int depth) {
            for (const NestedInteger& item : list) {
                if (item.isInteger()) {
                    sumVal += item.getInteger();
                    sumValDepth += item.getInteger() * depth;
                    maxDepth = max(maxDepth, depth);
                } else {
                    dfs(item.getList(), depth + 1);
                }
            }
        };
        dfs(nestedList, 1);
        return (maxDepth + 1) * sumVal - sumValDepth;  // Σ 整數 × (最大深度 - 深度 + 1)
    }
};
