/**
 * 題目：1836. Remove Duplicates From an Unsorted Linked List
 * 連結：[1836. Remove Duplicates From an Unsorted Linked List](https://leetcode.com/problems/remove-duplicates-from-an-unsorted-linked-list/)
 * 難度：Medium
 * 時間複雜度：O(N + V)
 * 空間複雜度：O(V)
 * 分類主題：linked-list
 * 技巧：兩次掃描、bitset 標記重複值、dummy 哨兵刪除節點
 */
class Solution {
public:
    ListNode* deleteDuplicatesUnsorted(ListNode* head) {
        // 題目限制 1 <= val <= 1e5，值域不大，用兩個 bitset 當雜湊表
        // once[v]  = 1：v 出現過至少 1 次
        // twice[v] = 1：v 出現過至少 2 次（也就是重複的值）
        bitset<100001> once;
        bitset<100001> twice;

        // 第一輪：掃一遍，標記哪些值重複
        ListNode* cur = head;
        while (cur) {
            int v = cur->val;
            if (!once[v]) once.set(v);        // 第一次看到
            else twice.set(v);                // 看過了，這次是重複
            cur = cur->next;
        }

        // 第二輪：把所有「重複的值」的節點刪掉（包含第一次出現的那個，不是只留一個）
        // dummy 接在 head 前面，因為頭節點也可能要被刪掉
        ListNode dummy(0, head);              // 放在 stack 上，不用 new
        cur = &dummy;
        while (cur && cur->next) {
            // 只要下一個節點是重複值，就一直跳過它（連續幾個都是重複也能處理）
            while (cur->next && twice[cur->next->val]) cur->next = cur->next->next;
            cur = cur->next;                  // 下一個節點保留，cur 往前；若已到尾，cur 變成 nullptr，迴圈結束
        }
        return dummy.next;
    }
};
