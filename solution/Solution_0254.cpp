/**
 * 題目：254. Factor Combinations
 * 連結：[254. Factor Combinations](https://leetcode.com/problems/factor-combinations/)
 * 難度：Medium
 * 時間複雜度：O(N^(1/2) 至指數級)
 * 空間複雜度：O(log N)
 * 分類主題：backtracking-combination
 * 技巧：因數由小到大, 只枚舉到平方根
 * 筆記：每次從 start 開始挑一個因數 i（i × i ≤ n）當目前組合的下一個因數，剩下的 n / i 本身又可以當作最後一個因數收進答案，或繼續往下拆；因數保持非遞減就不會出現重複的組合，n 本身不能單獨當答案。
 */
class Solution {
public:
    vector<vector<int>> getFactors(int n) {
        vector<vector<int>> res;
        vector<int> path;
        function<void(int, int)> dfs = [&](int num, int start) {
            for (int i = start; i * i <= num; i++) {   // 之後的因數不能比 i 小，且至少要留給 num / i
                if (num % i != 0) continue;
                path.push_back(i);
                path.push_back(num / i);               // 剩下的整個當作最後一個因數
                res.push_back(path);
                path.pop_back();
                dfs(num / i, i);                       // 或把剩下的繼續拆
                path.pop_back();
            }
        };
        dfs(n, 2);
        return res;
    }
};
