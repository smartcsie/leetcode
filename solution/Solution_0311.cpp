/**
 * 題目：311. Sparse Matrix Multiplication
 * 連結：[311. Sparse Matrix Multiplication](https://leetcode.com/problems/sparse-matrix-multiplication/)
 * 難度：Medium
 * 時間複雜度：O(M × K × N)
 * 空間複雜度：O(1)
 * 分類主題：2d-array
 * 技巧：跳過零元素
 * 筆記：改成 i-k-j 的順序，遇到 mat1[i][k] 是 0 就整行跳過，稀疏矩陣時會省下大量乘法；最壞情況仍是 O(M × K × N)，空間只有輸出矩陣。
 */
class Solution {
public:
    vector<vector<int>> multiply(vector<vector<int>>& mat1, vector<vector<int>>& mat2) {
        int m = mat1.size(), k = mat1[0].size(), n = mat2[0].size();
        vector<vector<int>> ans(m, vector<int>(n, 0));
        for (int i = 0; i < m; i++) {
            for (int t = 0; t < k; t++) {
                if (mat1[i][t] == 0) continue;         // 0 乘任何數都是 0，整個 j 迴圈可以跳過
                for (int j = 0; j < n; j++) {
                    ans[i][j] += mat1[i][t] * mat2[t][j];
                }
            }
        }
        return ans;
    }
};
