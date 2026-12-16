/**
 * 題目：2046. Sort Linked List Already Sorted Using Absolute Values
 * 連結：[2046. Sort Linked List Already Sorted Using Absolute Values](https://leetcode.com/problems/sort-linked-list-already-sorted-using-absolute-values/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：linked-list
 * 技巧：負數節點搬到最前面（頭插法）
 */
class Solution {
public:
    ListNode* sortLinkedList(ListNode* head) {
        // 鏈表已經依「絕對值」遞增排序，要改成依「實際值」遞增排序
        // 觀察：非負數的部分本來就是遞增的，不用動
        //   負數的絕對值遞增，代表實際值遞減（-1 > -2 > -3），順序剛好是反的
        //   把每個負數節點依序搬到整串最前面（頭插法），先搬的最後會被後搬的擠到後面，
        //   順序就反轉過來了：絕對值小的（較大的負數）排在較後面
        // 只需要掃描一遍，不用額外空間、也不用排序

        ListNode* prev = head;            // curr 的前一個節點，head 本身不用檢查（它是絕對值最小的，頭插到自己前面沒有意義）
        ListNode* curr = head->next;      // 從第二個節點開始檢查；題目保證至少一個節點

        while (curr != nullptr) {
            if (curr->val < 0) {
                // 負數節點：從原位置拔出來，插到最前面當新的 head
                prev->next = curr->next;  // 把 curr 從原位置拔掉，prev 直接接到 curr 後面
                curr->next = head;        // curr 指向目前的頭
                head = curr;              // curr 成為新的頭
                curr = prev->next;        // prev 沒有動，curr 前進到被拔掉節點的下一個
            } else {
                // 非負數節點：位置不用動，兩個指標一起往前
                prev = curr;
                curr = curr->next;
            }
        }
        return head;
    }
};
