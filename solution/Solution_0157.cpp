/**
 * 題目：157. Read N Characters Given Read4
 * 連結：[157. Read N Characters Given Read4](https://leetcode.com/problems/read-n-characters-given-read4/)
 * 難度：Easy
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：string
 * 技巧：每次用 read4 讀 4 個字元到暫存區, 再搬到目標 buf
 * 筆記：read4 一次最多讀 4 個字元（檔案剩下不足 4 個就讀到結束）；用一個長度 4 的暫存陣列反覆呼叫 read4，把讀到的字元逐個複製到 buf，直到已經湊滿 n 個，或 read4 回傳 0 代表檔案已讀完；最後一次可能讀了超過需要的字元，只複製到 n 個為止。
 */
/**
 * // Reader4 is provided by LeetCode
 * // The read4 API is defined in the parent class Reader4.
 * //     int read4(char *buf4);
 */
class Solution : public Reader4 {
public:
    int read(char *buf, int n) {
        int total = 0;
        char tmp[4];
        while (total < n) {
            int cnt = read4(tmp);                            // 這次實際讀到幾個字元
            if (cnt == 0) break;                             // 檔案結束
            for (int i = 0; i < cnt && total < n; i++) buf[total++] = tmp[i];
        }
        return total;
    }
};
