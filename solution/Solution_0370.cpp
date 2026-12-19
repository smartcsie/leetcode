/**
 * 題目：370. Range Addition
 * 連結：[370. Range Addition](https://leetcode.com/problems/range-addition/)
 * 難度：Medium
 * 時間複雜度：O(N + K)
 * 空間複雜度：O(1)
 * 分類主題：array-difference-array
 * 技巧：差分陣列, 前綴和還原
 * 筆記：區間加值只在差分陣列的頭尾各改一格（頭加、尾端後一格減），全部更新完再做一次前綴和還原；空間只有差分陣列本身（輸出也可以直接當差分陣列用）。
 */
class Solution {
public:
    vector<int> getModifiedArray(int length, vector<vector<int>>& updates) {
        vector<int> diff(length + 1, 0);               // 多一格，讓 endIdx + 1 不會越界
        for (const vector<int>& u : updates) {
            diff[u[0]] += u[2];                        // 從 startIdx 開始全部加 inc
            diff[u[1] + 1] -= u[2];                    // 從 endIdx 的下一格開始取消
        }
        vector<int> ans(length);
        int running = 0;
        for (int i = 0; i < length; i++) {
            running += diff[i];                        // 前綴和還原出真正的值
            ans[i] = running;
        }
        return ans;
    }
};
