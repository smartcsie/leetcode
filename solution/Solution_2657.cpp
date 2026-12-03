/**
 * 題目：2657. Find the Prefix Common Array of Two Arrays
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：hash-table-intersection
 * 技巧：bitset, count
 */
class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        int n = A.size();

        // A、B 都是 1~n 的排列，且 n <= 50，值域很小，用 bitset 當「出現過」的表
        // seenA[v] = 1 表示 v 已經出現在 A 的前綴裡；seenB 同理
        bitset<51> seenA, seenB;

        vector<int> ans(n);
        for(int i = 0; i < n; i++) {
            seenA.set(A[i]);
            seenB.set(B[i]);

            // 前綴共同元素的個數 = 同時出現在兩個前綴裡的數值個數
            // 因為每個陣列內的值都不重複，所以兩個 bitset 的交集有幾個 1 就是答案
            // bitset<51> 只佔一個 64 位元字組，& 與 count 都是 O(1)
            ans[i] = (seenA & seenB).count();
        }
        return ans;
    }
};
