/**
 * 題目：1570. Dot Product of Two Sparse Vectors
 * 連結：[1570. Dot Product of Two Sparse Vectors](https://leetcode.com/problems/dot-product-of-two-sparse-vectors/)
 * 難度：Medium
 * 時間複雜度：O(A + B)
 * 空間複雜度：O(A)
 * 分類主題：hash-table-counting
 * 技巧：只儲存非零項的 (索引, 值), 雙指針相乘
 * 筆記：稀疏向量大部分是 0，所以只存非零的 (索引, 值) 配對（索引天然遞增）；計算內積時用雙指針走過兩邊的非零清單，索引相同才相乘累加，索引較小的那一邊往前移，時間只與非零項數量有關。
 */
class SparseVector {
    vector<pair<int, int>> nz;                               // (索引, 值)，只保留非零項
public:
    SparseVector(vector<int>& nums) {
        for (int i = 0; i < (int)nums.size(); i++)
            if (nums[i] != 0) nz.push_back({i, nums[i]});
    }

    int dotProduct(SparseVector& vec) {
        int result = 0;
        size_t i = 0, j = 0;
        while (i < nz.size() && j < vec.nz.size()) {
            if (nz[i].first == vec.nz[j].first) {
                result += nz[i].second * vec.nz[j].second;
                i++;
                j++;
            } else if (nz[i].first < vec.nz[j].first) {
                i++;
            } else {
                j++;
            }
        }
        return result;
    }
};
