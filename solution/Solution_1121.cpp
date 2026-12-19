/**
 * 題目：1121. Divide Array Into Increasing Sequences
 * 連結：[1121. Divide Array Into Increasing Sequences](https://leetcode.com/problems/divide-array-into-increasing-sequences/)
 * 難度：Hard
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：hash-table-counting
 * 技巧：nums 已排序（非遞減），相同的值一定相鄰，用「連續相同值的長度」代替 hash 計數；某個值出現 count 次需要 count × k 個元素，超過 n 就不可能
 */
class Solution {
public:
    bool canDivideIntoSubsequences(vector<int>& nums, int k) {
        // 想法：
        // 1) 嚴格遞增的子序列，同一個值最多只能放 1 個
        // 2) 某個值出現 count 次 → 至少需要 count 個子序列，每個長度 >= k → 至少 count × k 個元素
        // 3) 所以必須 count × k <= n，一旦超過就不可能成功
        // 4) 這個條件也足夠：依序輪流分配到 count 個子序列，同一個值必定落在不同子序列
        int pre = nums[0], count = 0;                  // pre：目前這一段的值；count：這一段已經數到幾個（從 0 開始，第一個元素進迴圈會加成 1）
        for (int n : nums) {                           // 這裡的 n 是元素值（不是長度），要注意別跟 nums.size() 搞混
            if (n == pre)
                ++count;                               // 已排序，相同的值相鄰：跟 pre 相同就累加
            else {
                pre = n;                               // 換成新的值
                count = 1;                             // 新的值已經出現 1 次（就是目前這個元素）
            }
            // 這個值出現的次數 × k 超過總長度 → 湊不出足夠長的子序列，提早結束
            // count * k 是 int，比較時會轉成 size_t（兩邊都為正，沒有問題）
            // 溢位也不用擔心：乘積第一次超過 n 時就 return，最大只會到 n + k（<= 2e5），不會超過 int
            if (count * k > nums.size()) return false;
        }
        return true;                                   // 每個值的出現次數 × k 都 <= n
    }
};

