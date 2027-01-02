/**
 * 題目：3121. Count the Number of Special Characters II
 * 連結：[3121. Count the Number of Special Characters II](https://leetcode.com/problems/count-the-number-of-special-characters-ii/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：hash-table-existence
 * 技巧：bitset, 大小寫標記, 違規標記, 位元運算
 * 筆記：用三個 26 位元的 bitset 分別記錄「出現過大寫」、「出現過小寫」和「違規」，掃描時若遇到某字母的小寫而它的大寫已經出現過，代表有小寫排在大寫之後而違規，最後把大寫、小寫和「非違規」三個集合取交集，剩下的位元數量就是答案。
 */
class Solution {
public:
    int numberOfSpecialChars(string word) {
        bitset<26> upper, lower, violate;            // upper：出現過大寫；lower：出現過小寫；violate：違規（小寫出現在大寫之後），初始全為 0
        for(char& c : word) {
            if(isupper(c)) upper.set(c - 'A');       // 大寫字母：標記這個字母已經出現過大寫
            if(islower(c)) {
                if(upper[c - 'a']) violate.set(c - 'a');   // 小寫出現時，若同一個字母的大寫已經出現過，代表小寫在大寫之後，這個字母不合格
                lower.set(c - 'a');                  // 標記這個字母已經出現過小寫
            }
        }
        return (upper & lower & ~violate).count();   // 大小寫都出現過、而且沒有違規的字母才是特殊字元，數有幾個位元是 1
    }
};