/**
 * 題目：339. Nested List Weight Sum
 * 連結：[339. Nested List Weight Sum](https://leetcode.com/problems/nested-list-weight-sum/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(D)
 * 分類主題：tree-dfs-global
 * 技巧：遞迴帶深度
 * 筆記：把巢狀清單當成樹，整數是葉子；DFS 時帶著目前深度，遇到整數就加上「數值 × 深度」，遇到清單就用深度加 1 往裡面遞迴；N 是所有整數與清單的總數，D 是最大深度。
 */
class Solution {
public:
    int depthSum(vector<NestedInteger>& nestedList) {
        function<int(const vector<NestedInteger>&, int)> dfs = [&](const vector<NestedInteger>& list, int depth) -> int {
            int total = 0;
            for (const NestedInteger& item : list) {
                if (item.isInteger()) total += item.getInteger() * depth;
                else total += dfs(item.getList(), depth + 1);   // 進入下一層
            }
            return total;
        };
        return dfs(nestedList, 1);
    }
};
