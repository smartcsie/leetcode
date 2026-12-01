/*
 * 題目：2210. Count Hills and Valleys in an Array
 * 難度：Easy
 * 描述：給定整數陣列 nums。若某個索引 i 的左右兩側最近的「不相等」鄰居都比 nums[i] 小，是山丘 (hill)；都比 nums[i] 大，是山谷 (valley)。回傳山丘與山谷的總數。
 * 分類主題：array-linear-scan
 * 技巧：unique 去除相鄰重複, 逐一判斷局部極大與極小
 * 時間複雜度：O(n)
 * 空間複雜度：O(1)（原地去重）
 * 解法思路：
 *   1. 題目的「最近的不相等鄰居」不好直接處理，相鄰的重複值會干擾判斷
 *   2. 先用 unique 把連續相同的數字壓成一個，之後每個元素的左右鄰居都不同，不會再有相等的情形
 *   3. 去重後逐一檢查內部位置 i：左 < 中 > 右 是山丘，左 > 中 < 右 是山谷，分別計數
 *   4. 第一個與最後一個元素沒有兩側鄰居，不會是山丘或山谷，從 1 掃到 size - 2
 */
class Solution {
public:
    int countHillValley(vector<int>& nums) {
        // unique 把連續相同的元素壓成一個，回傳新結尾；再用 erase 真正刪掉多餘的尾巴
        auto last = unique(nums.begin(), nums.end());
        nums.erase(last, nums.end());
        int count = 0;
        // 只檢查內部元素（第一個與最後一個沒有兩側鄰居）
        for(int i = 1; i < nums.size() - 1; i++) {
            if(nums[i - 1] < nums[i] && nums[i] > nums[i + 1]) count++;   // 山丘：左右都比它小
            if(nums[i - 1] > nums[i] && nums[i] < nums[i + 1]) count++;   // 山谷：左右都比它大
        }
        return count;
    }
};