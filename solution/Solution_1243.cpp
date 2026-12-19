/**
 * 題目：1243. Array Transformation
 * 連結：[1243. Array Transformation](https://leetcode.com/problems/array-transformation/)
 * 難度：Easy
 * 時間複雜度：O(N × V)
 * 空間複雜度：O(N)
 * 分類主題：array
 * 技巧：模擬, 雙陣列
 * 筆記：每一天的判斷必須用「前一天」的陣列，不能邊改邊用新值，所以每輪開一個新陣列；直到某一輪完全沒有變化就停（V 是數值範圍，每個位置最多被調整 V 次）。
 */
class Solution {
public:
    vector<int> transformArray(vector<int>& arr) {
        int n = arr.size();
        vector<int> cur(arr);
        bool changed = true;
        while (changed) {                              // 一直模擬到某一天沒有任何變化
            changed = false;
            vector<int> next(cur);                     // 今天的結果寫在 next，判斷一律看昨天的 cur
            for (int i = 1; i + 1 < n; i++) {          // 第一個和最後一個永遠不變
                if (cur[i] < cur[i - 1] && cur[i] < cur[i + 1]) {         // 比兩邊都小 → +1
                    next[i]++;
                    changed = true;
                } else if (cur[i] > cur[i - 1] && cur[i] > cur[i + 1]) {  // 比兩邊都大 → -1
                    next[i]--;
                    changed = true;
                }
            }
            cur.swap(next);
        }
        return cur;
    }
};
