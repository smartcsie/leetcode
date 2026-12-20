/**
 * 題目：255. Verify Preorder Sequence in Binary Search Tree
 * 連結：[255. Verify Preorder Sequence in Binary Search Tree](https://leetcode.com/problems/verify-preorder-sequence-in-binary-search-tree/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：monotonic-stack
 * 技巧：單調遞減堆疊, 記錄目前的下界
 * 筆記：前序走訪時，每往右子樹走一次，就代表之前的某個祖先成為「左邊界」，之後所有節點都必須比它大；用堆疊保存目前還在「往左走」的祖先，遇到比堆疊頂端大的數字，就一路彈出所有比它小的節點，最後一個被彈出的值成為新的下界 lower，往後只要出現小於 lower 的數字就不合法。
 */
class Solution {
public:
    bool verifyPreorder(vector<int>& preorder) {
        stack<int> st;
        long long lower = LLONG_MIN;                         // 目前允許的最小值（不含）
        for (int x : preorder) {
            if (x < lower) return false;                     // 出現在已經轉向右邊之後的左邊界之下
            while (!st.empty() && st.top() < x) {
                lower = st.top();                            // 往右走，被彈出的祖先成為左邊界
                st.pop();
            }
            st.push(x);
        }
        return true;
    }
};
