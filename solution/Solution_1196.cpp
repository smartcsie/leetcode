/**
 * 題目：1196. How Many Apples Can You Put into the Basket
 * 連結：[1196. How Many Apples Can You Put into the Basket](https://leetcode.com/problems/how-many-apples-can-you-put-into-the-basket/)
 * 難度：Easy
 * 時間複雜度：O(N log N)
 * 空間複雜度：O(1)
 * 分類主題：greedy-sorting-decision
 * 技巧：排序, 累加到上限
 * 筆記：要放最多顆蘋果，就從最輕的開始放，放不下就停（貪心）；weight 的值域不大，也可以改用計數排序降到 O(N + 值域)。
 */
class Solution {
public:
    int maxNumberOfApples(vector<int>& weight) {
        sort(weight.begin(), weight.end());            // 由輕到重
        int total = 0, cnt = 0;
        for (int w : weight) {
            if (total + w > 5000) break;               // 再放就超過籃子上限 5000，其後只會更重，直接停
            total += w;
            cnt++;
        }
        return cnt;
    }
};
