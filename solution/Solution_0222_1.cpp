/*
 * 題目：222. Count Complete Tree Nodes
 * 難度：Easy
 * 描述：給定一棵完全二元樹的根節點 root，回傳樹中的節點數量。要求時間複雜度優於 O(n)。
 * 分類主題：binary-search-find-right-bound
 * 技巧：完全二元樹性質, 二分搜尋最後一層最右存在的節點, 用索引的二進位當作走訪路徑
 * 時間複雜度：O(log^2 n)
 * 空間複雜度：O(1)
 * 解法思路：
 *   1. 完全二元樹：除了最後一層，其餘層都是滿的，最後一層的節點全部靠左排列
 *   2. 沿著最左邊走到底得到深度 d（根為第 0 層），前 d 層共有 2^d - 1 個節點，只需要再知道最後一層有幾個節點
 *   3. 最後一層有 2^d 個位置，索引 0 ~ 2^d - 1；因為靠左排列，存在的節點索引是連續的一段 0 ~ k
 *   4. 對索引做二分搜尋，找出「最右邊存在的節點索引」k：mid 存在就往右（left = mid），不存在就往左（right = mid - 1），mid 取偏右避免卡住
 *   5. 判斷索引 idx 是否存在：把 idx 寫成 d 位元的二進位，由高位到低位，0 往左走、1 往右走，走完 d 步後節點非空即存在
 *   6. 總數 = (2^d - 1) + (k + 1)
 */
class Solution {
public:
    int countNodes(TreeNode* root) {
        if(!root) return 0;

        // 1. 沿著最左邊走到底，得到樹的深度 d（根為第 0 層）
        int d = 0;
        for(TreeNode* p = root; p->left; p = p->left) d++;
        if(d == 0) return 1;   // 只有根節點

        // 2. 前 d 層（第 0 到 d - 1 層）一定是滿的，共 2^d - 1 個節點
        //    最後一層（第 d 層）有 2^d 個位置，索引 0 ~ 2^d - 1，節點靠左排列
        //    二分搜尋「最後一層中，最右邊存在的節點索引」
        int left = 0, right = (1 << d) - 1;   // 索引 0 一定存在（最左邊的葉節點）
        while(left < right) {
            int mid = left + (right - left + 1) / 2;   // 取偏右的中點，避免 left = mid 時卡住
            if(exists(root, d, mid)) left = mid;       // mid 存在：最右存在的節點在 mid 或更右
            else right = mid - 1;                      // mid 不存在：往左找
        }

        // 3. 總數 = 前 d 層節點數 + 最後一層的節點數（索引 0 ~ left，共 left + 1 個）
        return (1 << d) - 1 + left + 1;
    }

private:
    // 判斷最後一層索引 idx 的位置是否存在節點
    // 把 idx 寫成 d 位元的二進位：由高位到低位，0 往左走、1 往右走
    bool exists(TreeNode* root, int d, int idx) {
        TreeNode* node = root;
        for(int bit = d - 1; bit >= 0 && node; bit--) {
            node = ((idx >> bit) & 1) ? node->right : node->left;
        }
        return node != nullptr;
    }
};