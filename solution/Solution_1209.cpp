/*
 * 題目：1209. Remove All Adjacent Duplicates in String II
 * 難度：Medium
 * 描述：給定字串 s 與整數 k，重複刪除「連續 k 個相同字元」，直到無法再刪除為止，回傳最後的字串（答案唯一）。
 * 分類主題：stack
 * 技巧：stack 存字元與連續個數, 湊滿 k 個整段彈出, 最後還原成字串
 * 時間複雜度：O(n)
 * 空間複雜度：O(n)
 * 解法思路：
 *   1. 刪除後，原本被隔開的相同字元會變成相鄰，需要能「回頭」接續計數，適合用 stack
 *   2. stack 的每一筆記錄 (字元, 連續出現次數)，連續相同的字元合併成一筆
 *   3. 掃描每個字元 c：若與 stack 頂端字元相同，頂端的次數加一；次數達到 k，整筆彈出（等於刪掉連續 k 個）
 *   4. 若與頂端字元不同（或 stack 為空），推入新的一筆 (c, 1)
 *   5. 彈出之後，新的頂端與後面的字元若相同，就自然接續計數，不必回頭重新比對
 *   6. 掃描完後，依序把每筆記錄展開成對應次數的字元，組成答案
 */
class Solution {
public:
    string removeDuplicates(string s, int k) {
        vector<pair<char, int>> st;   // (字元, 目前連續出現的次數)
        for(char c : s) {
            if(!st.empty() && st.back().first == c) {
                if(++st.back().second == k) st.pop_back();   // 湊滿 k 個，整段刪除
            } else {
                st.push_back({c, 1});
            }
        }
        string res;
        for(auto& [c, cnt] : st) res.append(cnt, c);   // 還原成字串
        return res;
    }
};