/**
 * 題目：1522. Diameter of N-Ary Tree
 * 連結：[1522. Diameter of N-Ary Tree](https://leetcode.com/problems/diameter-of-n-ary-tree/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(H)
 * 分類主題：tree-dfs-global
 * 技巧：記錄最深與次深的子樹高度
 * 筆記：以某個節點為「轉折點」的最長路徑，是它最深的兩棵子樹高度相加；DFS 回傳這個節點往下的最大高度，同時用全域變數記錄最長的兩段相加，單純的直徑問題從二元樹推廣到 N 元樹。
 */
class Solution {
public:
    int diameter(Node* root) {
        int best = 0;
        function<int(Node*)> height = [&](Node* node) -> int {
            int top1 = 0, top2 = 0;                    // 往下最深與次深的兩個子樹高度（以邊數計）
            for (Node* child : node->children) {
                int h = height(child) + 1;             // 經過這條邊再往下的高度
                if (h > top1) { top2 = top1; top1 = h; }
                else if (h > top2) top2 = h;
            }
            best = max(best, top1 + top2);             // 以 node 為最高點的路徑長度
            return top1;
        };
        height(root);
        return best;
    }
};
