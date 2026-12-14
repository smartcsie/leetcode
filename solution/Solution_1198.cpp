/**
 * 題目：1198. Find Smallest Common Element in All Rows
 * 連結：[1198. Find Smallest Common Element in All Rows](https://leetcode.com/problems/find-smallest-common-element-in-all-rows/)
 * 難度：Medium
 * 時間複雜度：O(M * N + V * M)
 * 空間複雜度：O(M)
 * 分類主題：two-pointers-other
 * 技巧：每列一個指標、只升不降的目標值
 */
class Solution {
public:
    int smallestCommonElement(vector<vector<int>>& mat) {
        int m = mat.size();
        vector<int> pos(m, 0);               // pos[i]：第 i 列目前看到哪裡，只會往右移，不會回頭
        int target = mat[0][0];              // 候選的共同元素，從第一列最小值開始，只會變大

        while (true) {
            int agree = 0;                   // 這一輪裡，已經確認有 target 的列數
            for (int i = 0; i < m; i++) {
                // 每列都是嚴格遞增，把指標推到第一個 >= target 的位置
                while (pos[i] < mat[i].size() && mat[i][pos[i]] < target) pos[i]++;

                // 這一列已經沒有 >= target 的元素：往後的候選只會更大，不可能再有共同元素
                if (pos[i] == mat[i].size()) return -1;

                if (mat[i][pos[i]] == target) {
                    agree++;                 // 這一列有 target
                } else {
                    // 這一列最小的 >= target 的元素比 target 大：target 不可能是共同元素
                    // 共同元素至少是這個值，所以把 target 提高到它，從頭重新檢查
                    target = mat[i][pos[i]];
                    break;
                }
            }
            if (agree == m) return target;   // 每一列都有 target，因為 target 只增不減，所以一定是最小的
        }
        return -1;                           // 不會走到，只是讓編譯器不警告
    }
};
