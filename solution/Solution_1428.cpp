/**
 * 題目：1428. Leftmost Column with at Least a One
 * 連結：[1428. Leftmost Column with at Least a One](https://leetcode.com/problems/leftmost-column-with-at-least-a-one/)
 * 難度：Medium
 * 時間複雜度：O(M + N)
 * 空間複雜度：O(1)
 * 分類主題：2d-array
 * 技巧：從右上角出發的階梯走法：遇到 0 往下（這列右邊的 0 之後都不重要），遇到 1 往左（找更左邊的 1），每一步都排除一整列或一整欄
 */
class Solution {
public:
    int leftMostColumnWithOne(BinaryMatrix &binaryMatrix) {
        auto e = binaryMatrix.dimensions();            // 只呼叫一次，回傳 {列數, 行數}
        int rows = e[0], cols = e[1];

        // 從右上角出發。每一列都是 0 在左、1 在右，所以：
        // - 目前格是 0：這一列從這格往左全是 0，這一列不可能有更左邊的 1 → 往下一列
        // - 目前格是 1：這格是 1，更左邊可能還有 1 → 往左一欄（這欄以右的 1 已經不用管，答案只會更左）
        int currentRow = 0;
        int currentCol = cols - 1;

        // 每一步不是 currentRow++ 就是 currentCol--，最多走 rows + cols 步，直到走出矩陣邊界
        while (currentRow < rows && currentCol >= 0) {
            if (binaryMatrix.get(currentRow, currentCol) == 0) {
                currentRow++;                          // 0：換下一列
            } else {
                currentCol--;                          // 1：往左找更左邊的 1
            }
        }

        // currentCol 停在「最後一次遇到 1 的欄位的左邊一欄」，所以答案是 currentCol + 1
        // 如果 currentCol 一次都沒往左移（還是 cols - 1），代表右上角一路都是 0 → 整個矩陣沒有 1
        return (currentCol == cols - 1) ? -1 : currentCol + 1;
    }
};
