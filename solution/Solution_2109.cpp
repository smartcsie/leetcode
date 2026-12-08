/*
 * 題目：2109. Adding Spaces to a String
 * 難度：Medium
 * 描述：給定字串 s 與嚴格遞增的索引陣列 spaces，在原本 s 中每個 spaces[i] 的「前面」插入一個空白，回傳插入後的字串。
 * 分類主題：string
 * 技巧：建新字串取代反覆 insert, 分段 append 整段複製, reserve 預先配置
 * 時間複雜度：O(n + m)，n 為 s 的長度，m 為 spaces 的長度
 * 空間複雜度：O(n + m)（輸出字串）
 * 解法思路：
 *   1. 若對原字串反覆 insert，每次都要搬移後面的字元，總共 O(n × m)，容易超時
 *   2. 改成建一個新字串 ans：每遇到一個要插入空白的位置 space，先把 s 中 [start, space) 這一整段一次複製過去，再補一個空白
 *   3. 用 append(s, start, 長度) 以區塊方式複製，比逐字元 push_back 少很多次呼叫；空白愈稀疏，效果愈明顯
 *   4. 把 start 更新為 space，繼續處理下一段；處理完所有空白後，再把最後一段（start 到結尾）接上
 *   5. 事先 reserve 最終長度 n + m，避免字串擴容時反覆搬移
 */
class Solution {
public:
    string addSpaces(string s, vector<int>& spaces) {
        string ans;
        ans.reserve(s.size() + spaces.size());   // 先配置好最終長度，避免擴容
        int start = 0;                           // 目前這一段在 s 中的起點
        for(const int& space : spaces) {
            ans.append(s, start, space - start); // 複製 s[start, space) 這一整段
            ans.push_back(' ');                  // s[space] 前面補一個空白
            start = space;                       // 下一段從這個位置開始
        }
        ans.append(s, start, string::npos);      // 最後一段：從 start 一直到字串結尾
        return ans;
    }
};