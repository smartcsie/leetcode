/**
 * 題目：1868. Product of Two Run-Length Encoded Arrays
 * 連結：[1868. Product of Two Run-Length Encoded Arrays](https://leetcode.com/problems/product-of-two-run-length-encoded-arrays/)
 * 難度：Medium
 * 時間複雜度：O(N + M)
 * 空間複雜度：O(1)
 * 分類主題：two-pointers-other
 * 技巧：雙指針同步消耗兩邊的連續段, 結果相鄰同值要合併
 * 筆記：兩個 RLE 陣列的對應位置相乘，所以每次取兩邊目前剩餘長度的較小值 len，產生一段「值相乘、長度 len」的結果，兩邊各自扣掉 len，剩餘長度為 0 的那邊指針往後移；輸出同樣必須是壓縮過的 RLE，所以若新段的值與結果最後一段相同，要直接把長度加上去而不是新增一段。
 */
class Solution {
public:
    vector<vector<int>> findRLEArray(vector<vector<int>>& encoded1, vector<vector<int>>& encoded2) {
        vector<vector<int>> res;
        size_t i = 0, j = 0;
        int left1 = encoded1[0][1], left2 = encoded2[0][1];  // 目前這一段各自還剩多少個
        while (i < encoded1.size() && j < encoded2.size()) {
            int len = min(left1, left2);
            int prod = encoded1[i][0] * encoded2[j][0];
            if (!res.empty() && res.back()[0] == prod) res.back()[1] += len;   // 與上一段同值，合併
            else res.push_back({prod, len});
            left1 -= len;
            left2 -= len;
            if (left1 == 0 && ++i < encoded1.size()) left1 = encoded1[i][1];
            if (left2 == 0 && ++j < encoded2.size()) left2 = encoded2[j][1];
        }
        return res;
    }
};
