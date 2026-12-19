/**
 * 題目：1746. Maximum Subarray Sum After One Operation
 * 連結：[1746. Maximum Subarray Sum After One Operation](https://leetcode.com/problems/maximum-subarray-sum-after-one-operation/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：dp-kadane
 * 技巧：Kadane 加上是否已平方的狀態
 * 筆記：整數的平方一定不小於原值，所以最佳做法是把子陣列內某一個元素換成平方；用 Kadane 同時維護「還沒用平方」與「已經用過平方」兩種以目前元素結尾的最大和，答案取已用過平方的最大值。
 */
class Solution {
public:
    int maxSumAfterOperation(vector<int>& nums) {
        const long long NEG = LLONG_MIN / 4;
        long long noOp = 0;                            // 以前一個元素結尾、還沒用平方的最大和（0 代表可以重新開始）
        long long withOp = NEG;                        // 以前一個元素結尾、已經用過平方的最大和
        long long ans = NEG;
        for (int x : nums) {
            long long sq = (long long)x * x;
            long long nextWith = max(max(noOp, 0LL) + sq, withOp + x);   // 這個元素就是被平方的那個，或平方發生在更早的元素
            long long nextNo = max(noOp, 0LL) + x;                        // 這個元素保持原值
            withOp = nextWith;
            noOp = nextNo;
            ans = max(ans, withOp);
        }
        return (int)ans;
    }
};
