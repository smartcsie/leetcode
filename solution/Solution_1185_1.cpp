/*
 * 題目：1185. Day of the Week
 * 難度：Easy
 * 描述：給定日期 day、month、year，回傳該日是星期幾（回傳 "Sunday" 到 "Saturday" 其中之一）。
 * 分類主題：math-simulation
 * 技巧：以固定基準日（1971/1/1 為星期五）累計天數, 閏年判斷, 天數對 7 取餘數
 * 時間複雜度：O(year - 1971)，最多約 130 次迴圈，可視為 O(1)
 * 空間複雜度：O(1)
 * 解法思路：
 *   1. 已知 1971/1/1 是星期五，題目的年份從 1971 年開始，以它當作基準日
 *   2. 計算給定日期距離基準日的天數 total：先加上 1971 到 year - 1 的每一整年（閏年 366 天，平年 365 天）
 *   3. 再加上 year 年中 1 月到 month - 1 月的每一整月；若是閏年，2 月多一天
 *   4. 最後加上 day - 1（當月 1 號是第 0 天）
 *   5. 星期循環週期為 7，基準日是星期五，以星期日為索引 0 的陣列，星期五對應索引 5，所以答案是 days[(total + 5) % 7]
 *   6. 閏年：能被 4 整除且不能被 100 整除，或能被 400 整除（2100 年不是閏年）
 */
class Solution {
    // 閏年：能被 4 整除且不能被 100 整除，或能被 400 整除
    static bool isLeap(int y) { return (y % 4 == 0 && y % 100 != 0) || y % 400 == 0; }
    static constexpr array<string, 7> days = {  "Sunday", "Monday", "Tuesday", "Wednesday", 
                                                "Thursday", "Friday", "Saturday"};
    static constexpr array<int, 12> monthDays = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
public:
    string dayOfTheWeek(int day, int month, int year) {
        int total = 0;                                    // 距離 1971/1/1 的天數
        for(int y = 1971; y < year; y++) {
            total += isLeap(y) ? 366 : 365;     // 先加整年
        }
        for(int m = 1; m < month; m++) {
            total += monthDays[m - 1] + (m == 2 && isLeap(year)); //再加整月，閏年的 2 月多一天
        }
        total += day - 1;    // 最後加天數（1 號是第 0 天）
        return days[(total + 5) % 7];   // 1971/1/1 是星期五（陣列從星期日起算，索引 5）
    }
};