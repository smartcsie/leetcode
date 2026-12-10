/**
 * 題目：24. Swap Nodes in Pairs
 * 連結：[24. Swap Nodes in Pairs](https://leetcode.com/problems/swap-nodes-in-pairs/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：linked-list
 * 技巧：dummy node、三指標原地交換（pre, a, b）
 */
class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        // dummy 接在 head 前面，讓「第一對」也有前一個節點可以接，不用特別處理換頭
        ListNode* dummy = new ListNode(0, head);

        // pre 永遠指向「待交換那一對」的前一個節點
        ListNode* pre = dummy;

        // 後面至少還有兩個節點才需要交換；只剩 0 或 1 個就結束
        // 先檢查 pre->next 再讀 pre->next->next（短路求值避免空指標）
        while (pre->next && pre->next->next) {
            ListNode* a = pre->next;   // 這一對的第一個
            ListNode* b = a->next;     // 這一對的第二個

            // 交換前： pre -> a -> b -> rest
            a->next = b->next;         // a 接到 b 後面那段： a -> rest
            b->next = a;               // b 指回 a：          b -> a
            pre->next = b;             // 前一段接到 b：      pre -> b
            // 交換後： pre -> b -> a -> rest

            pre = a;                   // a 現在是這一對的尾巴，成為下一對的 pre
        }

        // 第一對交換後新的頭是 dummy->next，不能直接回傳 head（head 已變成第二個節點）
        return dummy->next;
    }
};