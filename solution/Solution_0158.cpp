/**
 * 題目：158. Read N Characters Given read4 II - Call Multiple Times
 * 連結：[158. Read N Characters Given read4 II - Call Multiple Times](https://leetcode.com/problems/read-n-characters-given-read4-ii-call-multiple-times/)
 * 難度：Hard
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：string
 * 技巧：用成員變數保存上次讀多的字元
 * 筆記：這題 read 會被呼叫多次，上一次 read4 讀進暫存區但沒用完的字元要留給下一次；所以把 4 字元的暫存區、目前讀到的位置 bufPtr、暫存區內有效字元數 bufCnt 都放成成員變數；每次要字元時先消耗暫存區內剩餘的，用完了才呼叫 read4 補貨，read4 回傳 0 代表檔案結束。
 */
/**
 * // Reader4 is provided by LeetCode
 * // The read4 API is defined in the parent class Reader4.
 * //     int read4(char *buf4);
 */
class Solution : public Reader4 {
    char cache[4];                                           // 上次 read4 讀進來的字元
    int bufPtr = 0, bufCnt = 0;                              // 下一個要給出去的位置、暫存區有效字元數
public:
    int read(char *buf, int n) {
        int total = 0;
        while (total < n) {
            if (bufPtr == bufCnt) {                          // 暫存區用完了，再讀一批
                bufCnt = read4(cache);
                bufPtr = 0;
                if (bufCnt == 0) break;                      // 檔案結束
            }
            buf[total++] = cache[bufPtr++];
        }
        return total;
    }
};
