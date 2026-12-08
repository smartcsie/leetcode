/*
 * 題目：2109. Adding Spaces to a String
 * 難度：Medium
 * 描述：給定字串 s 與嚴格遞增的索引陣列 spaces，在原本 s 中每個 spaces[i] 的「前面」插入一個空白，回傳插入後的字串。
 * 分類主題：two-pointers-same
 * 技巧：同步雙指標掃描, 建新字串取代反覆 insert, reserve 預先配置
 * 時間複雜度：O(n + m)，n 為 s 的長度，m 為 spaces 的長度
 * 空間複雜度：O(n + m)（輸出字串）
 * 解法思路：
 *   1. 若對原字串反覆 insert，每次都要搬移後面的字元，總共 O(n × m)，容易超時
 *   2. 改成建一個新字串 ans，從左到右掃過 s，需要空白的位置先放空白，再放原本的字元
 *   3. spaces 是由小到大排序的，用指標 j 同步前進：當 i 等於 spaces[j]，先在 ans 補一個空白，再讓 j 往後移
 *   4. 事先 reserve 最終長度 n + m，避免字串擴容時反覆搬移
 *   5. 每個字元與每個空白位置只處理一次，總共 O(n + m)
 */
class Solution {
public:
    string addSpaces(string s, vector<int>& spaces) {
        string ans;
        ans.reserve(s.size() + spaces.size());   // 先配置好最終長度，避免擴容
        for(int i = 0, j = 0; i < s.size(); i++) {   // i 掃 s，j 指向下一個要插入空白的位置
            if(j < spaces.size() && i == spaces[j]) {
                ans.push_back(' ');              // s[i] 前面要補一個空白
                j++;
            }
            ans.push_back(s[i]);                 // 放入原本的字元
        }
        return ans;
    }
};