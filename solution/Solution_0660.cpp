/**
 * 題目：660. Remove 9
 * 連結：[660. Remove 9](https://leetcode.com/problems/remove-9/)
 * 難度：Hard
 * 時間複雜度：O(log N)
 * 空間複雜度：O(1)
 * 分類主題：math
 * 技巧：不含 9 的數字等價於 9 進位數字
 * 筆記：不含數字 9 的正整數，每一位只會使用 0 到 8 這九個數字，所以排序後的第 n 個這樣的數字，就是把 n 轉成九進位後，把每一位當作十進位數字讀出來的結果（例如 n = 9 的九進位是 10，所以第 9 個數字是 10）。
 */
class Solution {
public:
    int newInteger(int n) {
        long long result = 0, base = 1;
        while (n > 0) {
            result += (long long)(n % 9) * base;             // 九進位的這一位，直接放到十進位的對應位置
            n /= 9;
            base *= 10;
        }
        return (int)result;
    }
};
