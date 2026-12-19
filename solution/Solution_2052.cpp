/**
 * 題目：2052. Minimum Cost to Separate Sentence Into Rows
 * 連結：[2052. Minimum Cost to Separate Sentence Into Rows](https://leetcode.com/problems/minimum-cost-to-separate-sentence-into-rows/)
 * 難度：Medium
 * 時間複雜度：O(W^2)
 * 空間複雜度：O(W)
 * 分類主題：dynamic-programming
 * 技巧：由後往前, 最後一列免費
 * 筆記：f[i] 是從第 i 個單字到結尾的最小成本；如果剩下的單字一列放得下，成本就是 0（最後一列不算）；否則枚舉這一列放到第 j 個單字（長度不超過 k），成本加上 (k - 列長)^2 與 f[j+1]；W 是單字個數。
 */
class Solution {
public:
    int minimumCost(string sentence, int k) {
        vector<int> len;
        {
            stringstream ss(sentence);
            string w;
            while (ss >> w) len.push_back(w.size());
        }
        int n = len.size();
        const long long INF = LLONG_MAX / 4;
        vector<long long> f(n + 1, INF);
        int tail = -1;                                 // 第 i 個到結尾放成一列的長度（含單字間的空格）
        for (int i = n - 1; i >= 0; i--) {
            tail += len[i] + 1;
            if (tail <= k) { f[i] = 0; continue; }     // 剩下的可以一列放完，這一列是最後一列，成本 0
            int cur = -1;
            for (int j = i; j < n; j++) {
                cur += len[j] + 1;                     // 這一列放第 i..j 個單字的長度
                if (cur > k) break;
                if (f[j + 1] == INF) continue;
                f[i] = min(f[i], (long long)(k - cur) * (k - cur) + f[j + 1]);
            }
        }
        return (int)f[0];
    }
};
