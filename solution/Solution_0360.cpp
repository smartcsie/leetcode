/**
 * 題目：360. Sort Transformed Array
 * 連結：[360. Sort Transformed Array](https://leetcode.com/problems/sort-transformed-array/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：two-pointers-other
 * 技巧：二次函數的極值在兩端或中間, 雙指針由兩端往中間
 * 筆記：輸入已排序，套用二次函數 f(x) = ax² + bx + c 後，若 a ≥ 0 拋物線開口向上，最大值一定出現在兩端，所以用雙指針比較兩端的值，較大者填入答案的尾端並往內收；若 a < 0 開口向下，最小值在兩端，較小者填入答案的前端；a = 0 是一次函數，用 a ≥ 0 的流程也成立。
 */
class Solution {
public:
    vector<int> sortTransformedArray(vector<int>& nums, int a, int b, int c) {
        int n = nums.size();
        auto f = [&](long long x) { return a * x * x + b * x + c; };
        vector<int> res(n);
        int l = 0, r = n - 1;
        int idx = a >= 0 ? n - 1 : 0;                       // a ≥ 0 由大到小填；a < 0 由小到大填
        while (l <= r) {
            long long fl = f(nums[l]), fr = f(nums[r]);
            if (a >= 0) {
                if (fl > fr) { res[idx--] = (int)fl; l++; }
                else { res[idx--] = (int)fr; r--; }
            } else {
                if (fl < fr) { res[idx++] = (int)fl; l++; }
                else { res[idx++] = (int)fr; r--; }
            }
        }
        return res;
    }
};
