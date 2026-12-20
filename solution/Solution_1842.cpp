/**
 * 題目：1842. Next Palindrome Using Same Digits
 * 連結：[1842. Next Palindrome Using Same Digits](https://leetcode.com/problems/next-palindrome-using-same-digits/)
 * 難度：Hard
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：math-palindrome
 * 技巧：只對前半部做下一個排列, 再鏡射回去
 * 筆記：回文由前半部（以及奇數長度時正中間的字元）完全決定，後半部是前半部的鏡像；要用相同的數字組成下一個更大的回文，就是對前半部做「下一個字典序排列」（next_permutation），中間字元不變，再把新的前半部反轉接到後面；若前半部已經是最大排列，沒有下一個，就回傳空字串。
 */
class Solution {
public:
    string nextPalindrome(string num) {
        int n = num.size();
        string half = num.substr(0, n / 2);
        if (!next_permutation(half.begin(), half.end())) return "";
        string res = half;
        if (n % 2) res += num[n / 2];                        // 奇數長度的中間字元
        res += string(half.rbegin(), half.rend());           // 後半部是前半部的鏡像
        return res;
    }
};
