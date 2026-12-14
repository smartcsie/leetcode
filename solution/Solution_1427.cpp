/**
 * 題目：1427. Perform String Shifts
 * 連結：[1427. Perform String Shifts](https://leetcode.com/problems/perform-string-shifts/)
 * 難度：Easy
 * 時間複雜度：O(N + M)
 * 空間複雜度：O(1)
 * 分類主題：string
 * 技巧：合併所有位移成一次淨位移、rotate
 */
class Solution {
public:
    string stringShift(string s, vector<vector<int>>& shift) {
        int n = s.size();
        int shifts = 0;                       // 淨位移量：正數代表向左移，負數代表向右移

        // 每個操作是 [direction, amount]：direction 0 = 向左移，1 = 向右移
        // 向左和向右會互相抵消，所以不用真的一次一次移，直接累加成一個淨位移
        // 向左記為 +amount，向右記為 -amount
        for (const vector<int>& v : shift) {
            shifts += (v[0] == 0) ? v[1] : -v[1];
        }

        // 位移 n 次等於沒移，先取餘數；C++ 的負數取餘還是負數，
        // 所以先 % n 再 + n 變成正數，最後再 % n 把剛好 = n 的情況拉回 0
        // 例：shifts = -3, n = 5 -> (-3 % 5 + 5) % 5 = 2，向右移 3 等於向左移 2
        shifts = ((shifts % n) + n) % n;

        // rotate(first, middle, last)：把 middle 變成新的開頭，等於向左旋轉 (middle - first) 格
        rotate(s.begin(), s.begin() + shifts, s.end());
        return s;
    }
};
