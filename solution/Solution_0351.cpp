/**
 * 題目：351. Android Unlock Patterns
 * 連結：[351. Android Unlock Patterns](https://leetcode.com/problems/android-unlock-patterns/)
 * 難度：Medium
 * 時間複雜度：O(9!)
 * 空間複雜度：O(1)
 * 分類主題：backtracking-constraint
 * 技巧：跳過表, 利用對稱性只算三個起點
 * 筆記：兩個數字之間如果隔著第三個數字（例如 1 到 3 隔著 2），中間那個必須已經走過才能連；預先建好 skip 表，DFS 時檢查；起點 1、3、7、9 對稱、起點 2、4、6、8 對稱，所以只要算起點 1、2、5 再乘上 4、4、1。
 */
class Solution {
public:
    int numberOfPatterns(int m, int n) {
        int skip[10][10] = {};
        skip[1][3] = skip[3][1] = 2;
        skip[1][7] = skip[7][1] = 4;
        skip[3][9] = skip[9][3] = 6;
        skip[7][9] = skip[9][7] = 8;
        skip[1][9] = skip[9][1] = skip[2][8] = skip[8][2] = 5;
        skip[3][7] = skip[7][3] = skip[4][6] = skip[6][4] = 5;
        bool visited[10] = {};
        function<int(int, int)> dfs = [&](int cur, int remain) -> int {   // remain：還需要再按幾個鍵
            if (remain == 0) return 1;
            visited[cur] = true;
            int count = 0;
            for (int next = 1; next <= 9; next++) {
                if (visited[next]) continue;
                int mid = skip[cur][next];             // 兩鍵之間必須經過的鍵（0 代表沒有）
                if (mid == 0 || visited[mid]) count += dfs(next, remain - 1);
            }
            visited[cur] = false;
            return count;
        };
        int total = 0;
        for (int len = m; len <= n; len++) {
            total += dfs(1, len - 1) * 4;              // 角落四個起點對稱
            total += dfs(2, len - 1) * 4;              // 邊的四個起點對稱
            total += dfs(5, len - 1);                  // 中心
        }
        return total;
    }
};
