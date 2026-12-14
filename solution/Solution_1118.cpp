/**
 * 題目：1118. Number of Days in a Month
 * 連結：[1118. Number of Days in a Month](https://leetcode.com/problems/number-of-days-in-a-month/)
 * 難度：Easy
 * 時間複雜度：O(1)
 * 空間複雜度：O(1)
 * 分類主題：math-formula
 * 技巧：閏年判斷、查表
 */
class Solution {
public:
    int numberOfDays(int year, int month) {
        // 閏年規則（優先順序不能亂）：
        //   能被 400 整除 -> 閏年（例如 2000）
        //   能被 100 整除 -> 不是閏年（例如 1900）
        //   能被 4 整除   -> 閏年（例如 2024）
        //   其他          -> 平年
        // 三個 return 都是 bool，lambda 的回傳型別才能一致推導
        auto isLeapYear = [](int y) {
            if (y % 400 == 0) return true;
            if (y % 100 == 0) return false;
            return y % 4 == 0;
        };

        // 平年每個月的天數，索引 0 到 11 對應 1 月到 12 月
        // constexpr：編譯期就決定好，不用每次呼叫都重建
        constexpr array<int, 12> dayOfMonth = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

        int m = dayOfMonth[month - 1];             // month 從 1 開始，查表要減 1

        // 只有 2 月且是閏年才多一天；bool 轉 int 時 true 是 1、false 是 0
        m += (month == 2 && isLeapYear(year));
        return m;
    }
};
