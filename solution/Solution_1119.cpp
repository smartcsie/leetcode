/**
 * 題目：1119. Remove Vowels from a String
 * 連結：[1119. Remove Vowels from a String](https://leetcode.com/problems/remove-vowels-from-a-string/)
 * 難度：Easy
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：two-pointers-same
 * 技巧：快慢指標原地壓縮、位元遮罩判斷母音
 */
class Solution {
public:
    string removeVowels(string s) {   // 傳值：複製一份 s，直接在副本上原地修改
        int slow = 0;                 // 寫入位置，s[0..slow) 是目前保留下來的非母音字元
        for (int fast = 0; fast < s.size(); fast++) {   // fast 負責讀取每個字元
            // 母音遮罩 0x104111：把 a、e、i、o、u 的字母序號設成 1
            //   a=0, e=4, i=8, o=14, u=20
            //   2^0 + 2^4 + 2^8 + 2^14 + 2^20 = 0x1 + 0x10 + 0x100 + 0x4000 + 0x100000 = 0x104111
            // 右移 (字母序號) 位，再取最低位，就是查這個字母是不是母音
            // 題目保證只有小寫，所以 s[fast] - 'a' 一定在 [0, 25]，不會移位過頭
            bool isVowel = (0x104111 >> (s[fast] - 'a')) & 1;

            if (!isVowel) s[slow++] = s[fast];   // 非母音才寫到 slow，母音就跳過，不增加 slow
        }
        s.resize(slow);               // 縮短到只剩保留下來的字元
        return s;
    }
};
