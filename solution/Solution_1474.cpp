/**
 * 題目：1474. Delete N Nodes After M Nodes of a Linked List
 * 連結：[1474. Delete N Nodes After M Nodes of a Linked List](https://leetcode.com/problems/delete-n-nodes-after-m-nodes-of-a-linked-list/)
 * 難度：Easy
 * 時間複雜度：O(L)
 * 空間複雜度：O(1)
 * 分類主題：linked-list
 * 技巧：走 m 步保留, 再刪 n 個節點, 重複直到結尾
 * 筆記：用指標 cur 從頭開始，每一輪先往後走 m − 1 步停在要保留的最後一個節點（途中遇到結尾就結束），再用另一個指標往後跳過 n 個節點，把 cur 的 next 直接接到跳過之後的節點，然後從該節點繼續下一輪。
 */
/**
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* deleteNodes(ListNode* head, int m, int n) {
        ListNode* cur = head;
        while (cur) {
            for (int i = 1; i < m && cur; i++) cur = cur->next;   // 保留 m 個，cur 停在第 m 個
            if (!cur) break;
            ListNode* del = cur->next;
            for (int i = 0; i < n && del; i++) del = del->next;   // 跳過 n 個要刪除的節點
            cur->next = del;
            cur = del;
        }
        return head;
    }
};
