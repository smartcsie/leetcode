/**
 * 題目：253. Meeting Rooms II
 * 連結：[253. Meeting Rooms II](https://leetcode.com/problems/meeting-rooms-ii/)
 * 難度：Medium
 * 時間複雜度：O(N log N)
 * 空間複雜度：O(N)
 * 分類主題：array-interval
 * 技巧：起點與終點分開排序、雙指標掃描（掃描線）
 */
class Solution {
public:
    int minMeetingRooms(vector<vector<int>>& intervals) {
        int n = intervals.size();

        // 把所有開始時間、結束時間拆開，各自排序
        // 只關心「同一時間有幾場會議在進行」，不需要知道哪個開始時間配哪個結束時間
        vector<int> starts(n), ends(n);
        for (int i = 0; i < n; i++) {
            starts[i] = intervals[i][0];
            ends[i] = intervals[i][1];
        }
        sort(starts.begin(), starts.end());
        sort(ends.begin(), ends.end());

        // i 依序走過每場會議的開始時間，j 指向「目前最早結束的那場會議」
        // rooms 是目前需要的會議室數量，同時也是答案的上界
        int rooms = 0;
        for (int i = 0, j = 0; i < n; i++) {
            if (starts[i] < ends[j]) {
                // 這場會議開始時，最早結束的會議都還沒結束 -> 沒有空房，要多開一間
                rooms++;
            } else {
                // ends[j] <= starts[i]：有一場會議已經結束（首尾相接也算結束）
                // 直接沿用那間房，不用多開；j 前進到下一個最早結束的會議
                j++;
            }
        }
        return rooms;
    }
};
