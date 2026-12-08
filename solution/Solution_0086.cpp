/**
 * 題目：86. Partition List (分割鏈結串列)
 * 難度：中等 (Medium)
 * 描述：將鏈結串列分割為小於 x 與大於等於 x 的兩個部分。
 *
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 *
 * 解法思路：
 * 1. 建立兩個虛擬節點 (dummy nodes) 分別代表「小於部分」與「大於等於部分」。
 * 2. 遍歷原鏈結，根據節點值將其掛載到對應的串列尾端。
 * 3. 處理最後的連結：將左串列的尾端指向右串列的開頭，並將右串列的尾端置空。
 */

class Solution {
public:
    ListNode* partition(ListNode* head, int x) {
        ListNode* frontHead = new ListNode(0);
        ListNode* backHead = new ListNode(0);
        ListNode* front = frontHead;
        ListNode* back = backHead;

        ListNode* cur = head;
        while(cur) {
            if(cur->val < x) {
                front->next = cur;
                front = front->next;
            } else {
                back->next = cur;
                back = back->next;
            }
            cur = cur->next;
        }
        back->next = nullptr;                 
        front->next = backHead->next;            
        return frontHead->next;
    }
};
