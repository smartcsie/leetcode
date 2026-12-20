/**
 * 題目：681. Next Closest Time
 * 連結：[681. Next Closest Time](https://leetcode.com/problems/next-closest-time/)
 * 難度：Medium
 * 時間複雜度：O(1)
 * 空間複雜度：O(1)
 * 分類主題：string
 * 技巧：往後逐分鐘嘗試, 檢查數字是否都來自原本的四個數字
 * 筆記：一天只有 1440 分鐘，從目前時間開始每次加一分鐘（跨過午夜會繞回 00:00），檢查新時間的四個數字是否都屬於原本時間出現過的數字集合，第一個符合的就是答案；全部數字都相同時（例如 11:11）繞了一整天會回到自己，所以最後直接回傳原時間。
 */
class Solution {
public:
    string nextClosestTime(string time) {
        set<char> allowed = {time[0], time[1], time[3], time[4]};
        int cur = stoi(time.substr(0, 2)) * 60 + stoi(time.substr(3, 2));
        for (int step = 1; step <= 1440; step++) {
            int t = (cur + step) % 1440;
            char buf[16];
            snprintf(buf, sizeof(buf), "%02d:%02d", t / 60, t % 60);
            bool ok = true;
            for (int i = 0; i < 5; i++)
                if (i != 2 && !allowed.count(buf[i])) ok = false;
            if (ok) return buf;
        }
        return time;
    }
};
