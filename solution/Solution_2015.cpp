/**
 * 題目：2015. Average Height of Buildings in Each Segment
 * 連結：[2015. Average Height of Buildings in Each Segment](https://leetcode.com/problems/average-height-of-buildings-in-each-segment/)
 * 難度：Medium
 * 時間複雜度：O(N log N)
 * 空間複雜度：O(N)
 * 分類主題：array-difference-array
 * 技巧：掃描線, 合併相鄰相同平均值
 * 筆記：用事件記錄每個位置「高度總和與棟數」的變化，依序掃描；兩個事件之間若有建築，平均高度是 總和 除以 棟數（整數除法）；和前一段相接而且平均值相同就合併，中間有空隙（沒有建築）則不合併。
 */
class Solution {
public:
    vector<vector<int>> averageHeightOfBuildings(vector<vector<int>>& buildings) {
        map<int, pair<long long, int>> events;         // 位置 -> {高度總和變化, 棟數變化}
        for (const vector<int>& b : buildings) {
            events[b[0]].first += b[2];                // 建築開始：加入高度與棟數
            events[b[0]].second += 1;
            events[b[1]].first -= b[2];                // 建築結束：移除
            events[b[1]].second -= 1;
        }
        vector<vector<int>> ans;
        long long sum = 0;                             // 目前涵蓋這段路的建築高度總和
        int cnt = 0, prev = 0;                         // 目前棟數、上一個事件位置
        for (const auto& [pos, delta] : events) {
            if (cnt > 0) {                             // prev 到 pos 之間有建築
                int avg = (int)(sum / cnt);
                if (!ans.empty() && ans.back()[1] == prev && ans.back()[2] == avg) {
                    ans.back()[1] = pos;               // 與前一段相接且平均相同：延長前一段
                } else {
                    ans.push_back({prev, pos, avg});
                }
            }
            sum += delta.first;                        // 處理這個位置的事件，影響的是「下一段」
            cnt += delta.second;
            prev = pos;
        }
        return ans;
    }
};
