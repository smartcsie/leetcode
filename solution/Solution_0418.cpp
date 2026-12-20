/**
 * 題目：418. Sentence Screen Fitting
 * 連結：[418. Sentence Screen Fitting](https://leetcode.com/problems/sentence-screen-fitting/)
 * 難度：Medium
 * 時間複雜度：O(R)
 * 空間複雜度：O(L)
 * 分類主題：string
 * 技巧：把句子接成無限循環的字串, 用指標位置代表已經放了多少字元
 * 筆記：把句子加上空格連成一個字串 s（每個單字後面都帶一個空格），想像它無限重複；用 pos 表示目前已經輸出到這個無限字串的第幾個字元，每一列先往前推 cols 個字元：若落在空格上，這一列剛好結束，pos 再加 1 跳過空格；否則落在單字中間，要往回退到前一個空格之後（把整個單字留給下一列）；全部列處理完後 pos / len(s) 就是句子完整出現的次數。
 */
class Solution {
public:
    int wordsTyping(vector<string>& sentence, int rows, int cols) {
        string s;
        for (const string& w : sentence) s += w + " ";
        long long len = s.size(), pos = 0;
        for (int r = 0; r < rows; r++) {
            pos += cols;
            if (s[pos % len] == ' ') {
                pos++;                                       // 剛好放滿，跳過這個空格
            } else {
                while (pos > 0 && s[(pos - 1) % len] != ' ') pos--;   // 單字放不下，退回單字開頭
            }
        }
        return (int)(pos / len);
    }
};
