/**
 * 題目：3174. Clear Digits
 * 難度：Easy
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：stack
 * 技巧：原地模擬堆疊（用字串前段當堆疊，top 當堆疊大小）
 */
class Solution {
public:
    string clearDigits(string s) {
        // s[0..top) 就是堆疊：目前保留下來的字元，top 是堆疊大小
        int top = 0;
        for(const char& c : s) {
            // 字母：push 進堆疊（寫在 s[top] 再讓 top 加 1）
            // 寫入位置 top 永遠 <= 目前讀到的位置，所以不會蓋到還沒讀的字元，
            // 即使 c 是指向 s 內部的參考也沒問題
            if(islower(c)) s[top++] = c;

            // 數字：刪掉它左邊最近的非數字字元，等於 pop 一個
            // 題目保證每個數字左邊一定有字母可以刪，所以 top 不會變成負數
            else top--;
        }
        s.resize(top); 
        return s;
    }
};