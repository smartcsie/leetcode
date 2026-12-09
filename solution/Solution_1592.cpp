/**
 * 題目：1592. Rearrange Spaces Between Words
 * 難度：簡單 (Easy)
 * 描述：重新排列字串中的空格，使得單字間的空格數相等，多餘的空格全部移至字串末尾。
 *
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 *
 * 解法思路：
 * 1. 統計總空格數 (`spaces`)。
 * 2. 使用 `istringstream` 分割出所有單字並儲存至 `words` 容器。
 * 3. 處理兩種邊界情況：
 * - 若只有一個單字 (`n == 1`)：直接將所有空格補在單字後面。
 * - 若有多個單字 (`n > 1`)：
 * - 單字間空格數 = `spaces / (n - 1)`
 * - 字串末尾空格數 = `spaces % (n - 1)`
 */

class Solution {
public:
    string reorderSpaces(string text) {
        int spaces = count(text.begin(), text.end(), ' ');
        istringstream iss(text);
        string word;
        int segments = 0;
        while(iss >> word) segments++;

        iss.clear();          
        iss.seekg(0);

        string ans;
        int idx = 0;
        while(iss >> word) {
            ans.append(word);
            if(++idx < segments) {
                ans += string(spaces / (segments - 1), ' ');
            } else {
                if(segments == 1) ans += string(spaces , ' ');
                else ans += string(spaces % (segments - 1) , ' ');
            }
        }
        return ans;

    }
};