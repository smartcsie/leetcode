/**
 * 題目：2243. Calculate Digit Sum of a String
 * 難度：簡單 (Easy)
 * 描述：重複將長度大於 k 的字串分組並替換為各組數位和的字串形式。
 * 優化重點：
 * 1. 外層迴圈：使用 while 循環持續檢查長度是否大於 k。
 * 2. 分組處理：使用步進式 for 迴圈 (i += k) 進行分組。
 * 3. 類型轉換：透過 str[j] - '0' 取得整數，並用 to_string 將和轉回字串。
 *
 * 時間複雜度：O(N*logN)
 * 空間複雜度：O(N)
 */

class Solution {
public:
    string digitSum(string s, int k) {
        while(s.size() > k) {
            string t;
            int n = s.size();
            for(int i = 0; i < n; i += k) {
                int sum = 0;
                for(int j = i; j < min(n, i + k); j++) sum += s[j] - '0';
                t.append(to_string(sum));
            }
            s = t;
        }
        return s;
    }
};