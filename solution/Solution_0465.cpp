/**
 * 題目：465. Optimal Account Balancing
 * 連結：[465. Optimal Account Balancing](https://leetcode.com/problems/optimal-account-balancing/)
 * 難度：Hard
 * 時間複雜度：O(N!)
 * 空間複雜度：O(N)
 * 分類主題：backtracking-combination
 * 技巧：只保留非零淨額, 每次讓目前的人和一個相反符號的人抵銷
 * 筆記：先算出每個人的淨額（付出的減收到的），淨額為 0 的人完全不用管；回溯時固定處理第一個還有債務的人，嘗試和後面每個「符號相反」的人抵銷（把他的債務加到對方身上，一筆轉帳），若剛好能完全抵銷就是最佳選擇，不必再試其他人。
 */
class Solution {
public:
    int minTransfers(vector<vector<int>>& transactions) {
        unordered_map<int, int> balance;
        for (const vector<int>& t : transactions) {
            balance[t[0]] -= t[2];                     // 付錢的人淨額減少
            balance[t[1]] += t[2];                     // 收錢的人淨額增加
        }
        vector<int> debts;
        for (const auto& [person, amount] : balance)
            if (amount != 0) debts.push_back(amount);
        int n = debts.size();
        function<int(int)> dfs = [&](int start) -> int {
            while (start < n && debts[start] == 0) start++;
            if (start == n) return 0;
            int best = INT_MAX;
            for (int j = start + 1; j < n; j++) {
                if (debts[j] * debts[start] >= 0) continue;   // 只和符號相反的人抵銷
                bool perfect = debts[j] + debts[start] == 0;
                debts[j] += debts[start];              // start 的債務全部轉給 j
                best = min(best, 1 + dfs(start + 1));
                debts[j] -= debts[start];
                if (perfect) break;                    // 完全抵銷一定不會比別的選擇差
            }
            return best;
        };
        return dfs(0);
    }
};
