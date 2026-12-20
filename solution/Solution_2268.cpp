/**
 * 題目：2268. Minimum Number of Keypresses
 * 連結：[2268. Minimum Number of Keypresses](https://leetcode.com/problems/minimum-number-of-keypresses/)
 * 難度：Medium
 * 時間複雜度：O(N + 26 log 26)
 * 空間複雜度：O(1)
 * 分類主題：greedy-sorting-decision
 * 技巧：頻率高的字母放在按一下就能打出的位置
 * 筆記：9 個按鍵、每個鍵最多放 3 個字母，所以前 9 個位置各要按 1 下、接著 9 個要按 2 下、最後 8 個要按 3 下；把字母依出現次數由大到小排好，出現越多的配越少的按鍵次數，總按鍵數就最小。
 */
class Solution {
public:
    int minimumKeypresses(string s) {
        int freq[26] = {};
        for (char c : s) freq[c - 'a']++;
        vector<int> sorted(freq, freq + 26);
        sort(sorted.rbegin(), sorted.rend());          // 出現次數由多到少
        int ans = 0;
        for (int i = 0; i < 26; i++) {
            ans += sorted[i] * (i / 9 + 1);            // 前 9 個字母按 1 下，接著 9 個按 2 下，其餘按 3 下
        }
        return ans;
    }
};
