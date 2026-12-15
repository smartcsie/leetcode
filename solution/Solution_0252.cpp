/**
 * 題目：252. Meeting Rooms
 * 連結：[252. Meeting Rooms](https://leetcode.com/problems/meeting-rooms/)
 * 難度：Easy
 * 時間複雜度：O(N log N)
 * 空間複雜度：O(1)
 * 分類主題：array-interval
 * 技巧：依起點排序、只比較相鄰區間
 */
class Solution {
public:
    bool canAttendMeetings(vector<vector<int>>& intervals) {
        // vector<int> 預設按字典序比較：先比起點 [0]，起點相同再比終點 [1]
        // 所以直接 sort 就是「依開始時間由小到大」排序
        sort(intervals.begin(), intervals.end());

        // 排序後只需要比較相鄰兩場會議：
        // 若第 i 場的開始時間比第 i - 1 場的結束時間早，就重疊，不可能全部參加
        // 不用檢查更遠的會議：如果 i - 1 之前的會議跟 i 重疊，
        // 因為起點遞增，那場會議的終點也 > intervals[i].front()，而 i - 1 的起點更晚，
        // 但不保證 i - 1 的終點更大，所以這個性質靠的是「相鄰都沒重疊，整串就沒重疊」：
        // 每場都在下一場開始前結束，前面的會議結束時間必然 <= 後面的開始時間
        for (int i = 1; i < intervals.size(); i++) {
            // 前一場結束時間 > 這一場開始時間 -> 重疊
            // 用 > 而不是 >=：前一場剛好在這一場開始時結束（首尾相接）不算衝突
            if (intervals[i - 1].back() > intervals[i].front()) return false;
        }
        return true;   // 沒有任何相鄰重疊，可以全部參加；空陣列或只有一場也會走到這裡
    }
};
