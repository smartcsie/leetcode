/**
 * 題目：1215. Stepping Numbers
 * 連結：[1215. Stepping Numbers](https://leetcode.com/problems/stepping-numbers/)
 * 難度：Medium
 * 時間複雜度：O(2^D)
 * 空間複雜度：O(2^D)
 * 分類主題：backtracking-constraint
 * 技巧：從個位數往右一位一位擴充, 超過上限就停
 * 筆記：不要逐一檢查範圍內的每個數字；從 1 到 9 開始，每次在尾端接上「最後一位 ± 1」的數字，只產生合法的步進數，超過 high 就不用再往下長（更長只會更大）；0 另外特別處理，D 是 high 的位數。
 */
class Solution {
public:
    vector<int> countSteppingNumbers(int low, int high) {
        vector<int> ans;
        if (low == 0) ans.push_back(0);                // 0 是步進數，但不能當作其他數字的開頭
        queue<long long> q;
        for (int d = 1; d <= 9; d++) q.push(d);
        while (!q.empty()) {
            long long v = q.front();
            q.pop();
            if (v > high) continue;                    // 再接數字只會更大
            if (v >= low) ans.push_back((int)v);
            int last = v % 10;
            if (last > 0) q.push(v * 10 + last - 1);
            if (last < 9) q.push(v * 10 + last + 1);
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};
