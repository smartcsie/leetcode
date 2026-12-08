/*
 * 題目：844. Backspace String Compare
 * 難度：Easy
 * 描述：給定兩個字串 s 與 t，其中 '#' 代表退格鍵。分別輸入到空白的文字編輯器後，判斷兩者最後的文字是否相同（對空文字退格，文字仍為空）。
 * 分類主題：stack
 * 技巧：用字串本身當 stack（top 為寫入位置）, 原地處理, lambda 重用處理邏輯
 * 時間複雜度：O(n + m)，n、m 為兩個字串的長度
 * 空間複雜度：O(1)（原地修改傳進來的副本）
 * 解法思路：
 *   1. 退格的效果等同 stack：一般字元 push，'#' 則 pop（stack 為空時忽略）
 *   2. 用字串自己當 stack，top 表示目前 stack 的大小，也是下一個寫入位置
 *   3. 掃描字元 c：不是 '#' 就寫入 x[top++]；是 '#' 而且 top > 0 就 top--；是 '#' 但 top 為 0 則什麼都不做
 *   4. 寫入位置永遠不會超過目前讀取的位置，所以可以邊讀邊覆蓋同一個字串
 *   5. 處理完後 resize 成 top，就得到最後的文字；對 s 和 t 各處理一次再比較
 */
class Solution {
public:
    bool backspaceCompare(string s, string t) {
        auto process = [](string& x) {
            int top = 0;                           // stack 大小，也是下一個寫入位置
            for(const char& c : x) {
                if(c != '#') x[top++] = c;         // 一般字元：push
                else if(top > 0) top--;            // 退格：stack 有東西才 pop，空的就忽略
            }
            x.resize(top);                         // 只保留 stack 裡的內容
        };
        process(s);
        process(t);
        return s == t;
    }
};