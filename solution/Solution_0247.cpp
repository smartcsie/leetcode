/**
 * 題目：247. Strobogrammatic Number II
 * 連結：[247. Strobogrammatic Number II](https://leetcode.com/problems/strobogrammatic-number-ii/)
 * 難度：Medium
 * 時間複雜度：O(5^(N/2))
 * 空間複雜度：O(N)
 * 分類主題：backtracking-constraint
 * 技巧：由內往外一層一層加上對稱的一對數字
 * 筆記：中心對稱數由內往外長：長度 n 的數就是在長度 n-2 的數兩側加上一對 (0,0)、(1,1)、(6,9)、(8,8)、(9,6)，其中最外層不能加 (0,0) 以免出現前導零；長度 0 的基底是空字串，長度 1 的基底是 0、1、8。
 */
class Solution {
public:
    vector<string> findStrobogrammatic(int n) {
        function<vector<string>(int)> build = [&](int len) -> vector<string> {
            if (len == 0) return {""};
            if (len == 1) return {"0", "1", "8"};
            vector<string> inner = build(len - 2);
            vector<string> res;
            for (const string& s : inner) {
                if (len != n) res.push_back("0" + s + "0");   // 只有不是最外層才能用 0 當頭尾
                res.push_back("1" + s + "1");
                res.push_back("6" + s + "9");
                res.push_back("8" + s + "8");
                res.push_back("9" + s + "6");
            }
            return res;
        };
        return build(n);
    }
};
