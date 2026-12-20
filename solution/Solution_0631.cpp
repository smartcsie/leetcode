/**
 * 題目：631. Design Excel Sum Formula
 * 連結：[631. Design Excel Sum Formula](https://leetcode.com/problems/design-excel-sum-formula/)
 * 難度：Hard
 * 時間複雜度：get/sum O(格子數 × 公式項數)
 * 空間複雜度：O(格子數 × 公式項數)
 * 分類主題：design
 * 技巧：每個格子存「數值」或「公式 (被引用格子 → 次數)」, 讀取時遞迴並用記憶化
 * 筆記：每個格子要嘛是常數、要嘛是一個公式（記錄它所引用的格子與各自被引用的次數，範圍表示法會展開成每個格子加一次）；set 會覆蓋掉公式，sum 把公式存起來後立刻回傳目前值，get 時沿著公式遞迴往下算，用一次查詢內有效的記憶化避免重複計算，因為公式不會形成環所以一定會終止。
 */
class Excel {
    int H, W;
    vector<vector<int>> val;
    vector<vector<map<pair<int, int>, int>>> formula;        // formula[r][c] 非空表示此格是公式
    int calc(int r, int c, vector<vector<int>>& memo) {
        if (formula[r][c].empty()) return val[r][c];
        if (memo[r][c] != INT_MIN) return memo[r][c];
        int s = 0;
        for (auto& [cell, times] : formula[r][c]) s += times * calc(cell.first, cell.second, memo);
        return memo[r][c] = s;
    }
public:
    Excel(int height, char width) : H(height), W(width - 'A' + 1),
        val(height, vector<int>(width - 'A' + 1, 0)),
        formula(height, vector<map<pair<int, int>, int>>(width - 'A' + 1)) {}

    void set(int row, char column, int v) {
        formula[row - 1][column - 'A'].clear();              // 設為常數會覆蓋公式
        val[row - 1][column - 'A'] = v;
    }

    int get(int row, char column) {
        vector<vector<int>> memo(H, vector<int>(W, INT_MIN));
        return calc(row - 1, column - 'A', memo);
    }

    int sum(int row, char column, vector<string> numbers) {
        map<pair<int, int>, int> f;
        for (const string& s : numbers) {
            size_t colon = s.find(':');
            string a = s.substr(0, colon), b = colon == string::npos ? a : s.substr(colon + 1);
            int c1 = a[0] - 'A', r1 = stoi(a.substr(1)) - 1;
            int c2 = b[0] - 'A', r2 = stoi(b.substr(1)) - 1;
            for (int r = r1; r <= r2; r++)
                for (int c = c1; c <= c2; c++) f[{r, c}]++;  // 範圍內每個格子各引用一次
        }
        formula[row - 1][column - 'A'] = f;
        return get(row, column);
    }
};
