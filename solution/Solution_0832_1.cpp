/*
題目：832. Flipping an Image
難度：Easy
描述：給定 n x n 的二元矩陣 image，先把每一列水平翻轉（左右顛倒），再反轉每個值（0 變 1，1 變 0），回傳結果。
分類主題：matrix
技巧：two pointers, in-place, bit manipulation
時間複雜度：O(n^2)
空間複雜度：O(1)（原地修改，不計回傳）
筆記：翻轉加反轉可以合在同一次交換完成：把左右兩端的值「先反轉再互換」。奇數 n 時中間那格會自己跟自己交換，結果就是只反轉一次，所以迴圈跑到 (n + 1) / 2 就能涵蓋中間格，不需要另外處理。反轉也可以寫成 x ^ 1，等價於 !x（值只有 0 和 1）。
解法思路：
1. 對每一列做左右雙指標：i 從左、n - 1 - i 從右，只需要掃到 (n + 1) / 2 格。
2. 左右兩格各自反轉後互換：temp = !row[n - 1 - i]，row[n - 1 - i] = !row[i]，row[i] = temp。
3. 奇數 n 的中間格 i == n - 1 - i：temp 與 row[n - 1 - i] 都是 !row[i]，所以那格被反轉一次，符合「翻轉不動、反轉一次」。
4. 所有列處理完後，原陣列已經是答案。
*/

// [832. Flipping an Image](https://leetcode.com/problems/flipping-an-image/)

class Solution {
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& image) {
        int n = image.size();
        for (vector<int>& row : image) {                  
            for (int i = 0; i < (n + 1) / 2; i++) {       
                int temp = !row[n - 1 - i];               
                row[n - 1 - i] = !row[i];                 
                row[i] = temp;                            
            }
        }
        return image;
    }
};