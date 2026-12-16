/**
 * 題目：369. Plus One Linked List
 * 連結：[369. Plus One Linked List](https://leetcode.com/problems/plus-one-linked-list/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：linked-list
 * 技巧：找最右邊的非 9 節點、dummy 哨兵
 */
class Solution {
public:
    ListNode* plusOne(ListNode* head) {
        // 鏈表是高位在前，進位要從尾巴往回傳，但單向鏈表不能回頭
        // 觀察：+1 只會影響「最右邊的非 9 節點」以及它後面那一串 9
        //   最右邊的非 9 節點加 1，它後面全是 9 的節點因進位全部變成 0
        //   例：1 2 9 9 -> 最右邊的非 9 是 2，變成 3，後面兩個 9 變 0 -> 1 3 0 0
        // dummy 放在最前面當哨兵：若整串都是 9（沒有非 9 節點），notNine 就停在 dummy，
        // dummy 會被加成 1，代表最前面要多一位
        ListNode dummy(0, head);              // 放在 stack 上，不用 new，也不用 delete
        ListNode* notNine = &dummy;

        // 第一輪：掃過整串，記住最後（最右邊）一個值不是 9 的節點
        for (ListNode* cur = head; cur; cur = cur->next) {
            if (cur->val != 9) notNine = cur;
        }

        notNine->val++;                       // 這個節點加 1（可能是 dummy）

        // 它後面的節點一定全是 9，加上進位後全部變成 0
        for (ListNode* cur = notNine->next; cur; cur = cur->next) {
            cur->val = 0;
        }

        // dummy.val 變成 1，代表原本全是 9，結果要在最前面多一位 1：1 0 0 ... 0
        // 否則 dummy 沒被動到，head 就是新的頭
        return dummy.val ? new ListNode(1, head) : head;
    }
};
