/**
 * 題目：246. Strobogrammatic Number
 * 連結：[246. Strobogrammatic Number](https://leetcode.com/problems/strobogrammatic-number/)
 * 難度：Easy
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：string
 * 技巧：旋轉 180° = 先反轉字串、再把每個數字換成旋轉後的樣子；用 10 格陣列當查表（' ' 代表旋轉後不是合法數字）
 */
class Solution {
public:
    bool isStrobogrammatic(string num) {
        // 旋轉 180° 後的對照表，index = 原本的數字，值 = 旋轉後看到的數字
        // 0→0、1→1、8→8、6→9、9→6，其他數字（2 3 4 5 7）旋轉後不是數字，用 ' ' 標記
        static constexpr array<char, 10> stro = { '0',  '1', ' ', ' ', ' ',
                                                    ' ',  '9', ' ', '8', '6'};
        string s = num;                                 // 先留一份原始字串，最後拿來比對
        // 旋轉 180° 等於：順序顛倒（最右邊的字變最左邊）+ 每個字自己翻轉
        reverse(num.begin(), num.end());                // 第一步：順序顛倒
        for(char& c : num) {
            if(stro[c - '0'] == ' ') return false;      // 出現 2 3 4 5 7，旋轉後不成數字，直接 false
            c = stro[c - '0'];                          // 第二步：每個數字換成旋轉後的樣子（用參考直接改）
        }
        return s == num;                                // 旋轉後跟原本一樣，才是 strobogrammatic
    }
};

/**
 * 驗證：
 * num = "69"   → 反轉 "96" → 逐字換 9→6、6→9 → "69" == "69"  → true
 * num = "88"   → 反轉 "88" → 8→8、8→8         → "88" == "88"  → true
 * num = "962"  → 反轉 "269" → 2 查表是 ' '              → false
 * num = "6"    → 反轉 "6"   → 6→9 → "9" != "6"          → false（中間那個字必須自己旋轉後不變，只能是 0 1 8）
 *
 * 替代寫法（雙指標，不用複製字串，空間 O(1)）：
 *     for(int l = 0, r = num.size() - 1; l <= r; l++, r--) {
 *         char a = stro[num[l] - '0'];                 // 左邊旋轉後應該長什麼樣
 *         if(a == ' ' || a != num[r]) return false;    // 非法數字，或跟右邊對不上
 *     }
 *     return true;
 * l == r 時（中間字元）會比較「自己旋轉後 == 自己」，所以 6、9 在中間自然被擋掉。
 * 這版同為 O(N) 時間，空間降成 O(1)（不計傳值的 num），也可以歸到 two-pointers-opposite。
 */
