/**
 * 題目：683. K Empty Slots
 * 連結：[683. K Empty Slots](https://leetcode.com/problems/k-empty-slots/)
 * 難度：Hard
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：fixed-size-sliding-window
 * 技巧：反過來記錄每個位置的開燈日, 滑動長度 k+2 的視窗
 * 筆記：先建立 days[p] = 位置 p 的燈泡在第幾天被打開；找兩端位置 left、right = left + k + 1，兩端的開燈日都比中間所有位置早，這時兩端亮、中間 k 個都還沒亮，答案候選是 max(days[left], days[right])；掃描位置 i 時，若 i 剛好走到 right，代表中間都比兩端晚，記錄答案並把視窗往右搬；若中途遇到某個 days[i] 比任一端早，視窗作廢，直接從 i 重新開始。
 */
class Solution {
public:
    int kEmptySlots(vector<int>& bulbs, int k) {
        int n = bulbs.size();
        vector<int> days(n);
        for (int i = 0; i < n; i++) days[bulbs[i] - 1] = i + 1;   // 位置（0 起算）-> 第幾天亮
        int left = 0, right = k + 1;
        int ans = INT_MAX;
        for (int i = 0; right < n; i++) {
            if (i == right) {                                // 中間 k 個都比兩端晚亮
                ans = min(ans, max(days[left], days[right]));
                left = i;
                right = i + k + 1;
            } else if (days[i] < days[left] || days[i] < days[right]) {
                left = i;                                    // 中間有人比端點早亮，視窗作廢，從 i 重新開始
                right = i + k + 1;
            }
        }
        return ans == INT_MAX ? -1 : ans;
    }
};
