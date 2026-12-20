/**
 * 題目：1058. Minimize Rounding Error to Meet Target
 * 連結：[1058. Minimize Rounding Error to Meet Target](https://leetcode.com/problems/minimize-rounding-error-to-meet-target/)
 * 難度：Medium
 * 時間複雜度：O(N log N)
 * 空間複雜度：O(N)
 * 分類主題：greedy-sorting-decision
 * 技巧：全部先無條件捨去, 小數部分大的優先進位
 * 筆記：每個價格只能無條件捨去或進位，所以總和一定落在「全部捨去」到「全部（非整數）進位」之間，超出就無解；需要進位的個數是 target 減去捨去總和，而進位一個價格的誤差從 f 變成 1 - f，所以小數部分最大的那些最划算；全程用「千分之一」的整數運算避免浮點誤差。
 */
class Solution {
public:
    string minimizeError(vector<string>& prices, int target) {
        int floorSum = 0;
        vector<int> fracs;                             // 非整數價格的小數部分（單位：0.001）
        for (const string& p : prices) {
            size_t dot = p.find('.');
            floorSum += stoi(p.substr(0, dot));
            string frac = p.substr(dot + 1);
            while (frac.size() < 3) frac += '0';       // 補滿三位小數
            int f = stoi(frac);
            if (f > 0) fracs.push_back(f);
        }
        int nonInt = fracs.size();
        if (target < floorSum || target > floorSum + nonInt) return "-1";   // 捨去全部或進位全部都到不了
        int needCeil = target - floorSum;              // 需要進位的價格個數
        sort(fracs.rbegin(), fracs.rend());            // 小數部分大的優先進位
        long long error = 0;                           // 總誤差（單位：0.001）
        for (int i = 0; i < nonInt; i++) {
            error += (i < needCeil) ? 1000 - fracs[i] : fracs[i];
        }
        char buf[32];
        snprintf(buf, sizeof(buf), "%lld.%03lld", error / 1000, error % 1000);
        return string(buf);
    }
};
