/**
 * 題目：34. Find First and Last Position of Element in Sorted Array
 * 連結：[34. Find First and Last Position of Element in Sorted Array](https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/)
 * 難度：Medium
 * 時間複雜度：O(log N)
 * 空間複雜度：O(1)
 * 分類主題：binary-search
 * 技巧：equal_range（一次取得 lower_bound 與 upper_bound）
 */
class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        // equal_range 回傳一組迭代器 [first, last)，等於 {lower_bound, upper_bound}：
        //   first：第一個 >= target 的位置
        //   last ：第一個 >  target 的位置（開區間，不含 last）
        // 所以所有等於 target 的元素剛好落在 [first, last) 之間
        // 結構化綁定 auto [first, last] 直接拆開 pair
        auto [first, last] = equal_range(nums.begin(), nums.end(), target);

        // 區間為空（first == last）代表沒有任何元素等於 target
        // 空陣列時兩者都等於 begin()，也會走這裡
        if (first == last) return {-1, -1};

        // 第一個 target 的索引 = first - begin()
        // 最後一個 target 的索引 = last - begin() - 1（last 是開區間，要往前退一格）
        // 迭代器相減得到 ptrdiff_t（long），直接放進 {} 會窄化轉換報錯，所以先轉成 int
        return {int(first - nums.begin()), int(last - nums.begin()) - 1};
    }
};