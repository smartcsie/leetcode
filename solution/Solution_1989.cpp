/**
 * 題目：1989. Maximum Number of People That Can Be Caught in Tag
 * 連結：[1989. Maximum Number of People That Can Be Caught in Tag](https://leetcode.com/problems/maximum-number-of-people-that-can-be-caught-in-tag/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：greedy-selection-constraints
 * 技巧：兩串位置雙指標配對
 * 筆記：鬼（1）與一般人（0）各自把位置依序存起來，雙指標比較：一般人太靠左（超出鬼的左邊界）就換下一個一般人，太靠右（超出右邊界）就換下一個鬼，剛好在範圍內就配成功；因為位置已經排序，每次都配最左邊能配的一定不會吃虧。
 */
class Solution {
public:
    int catchMaximumAmountofPeople(vector<int>& team, int dist) {
        vector<int> its, others;                       // 鬼的位置、一般人的位置（由左到右）
        for (int i = 0; i < (int)team.size(); i++) {
            (team[i] == 1 ? its : others).push_back(i);
        }
        int i = 0, j = 0, count = 0;
        while (i < (int)its.size() && j < (int)others.size()) {
            if (others[j] < its[i] - dist) j++;        // 這個人在鬼的左邊太遠，任何後面的鬼也抓不到他
            else if (others[j] > its[i] + dist) i++;   // 這個人在右邊太遠，這隻鬼沒辦法抓到他或更右邊的人
            else { count++; i++; j++; }                // 在範圍內，配成功
        }
        return count;
    }
};
