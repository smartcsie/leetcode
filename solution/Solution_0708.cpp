/**
 * 題目：708. Insert into a Sorted Circular Linked List
 * 連結：[708. Insert into a Sorted Circular Linked List](https://leetcode.com/problems/insert-into-a-sorted-circular-linked-list/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：linked-list-circular
 * 技巧：do-while 走一圈、找最大到最小的交界點
 */
class Solution {
public:
    Node* insert(Node* head, int insertVal) {
        // 情況 1：空串列，新節點自己指向自己，形成只有一個節點的環
        if (!head) {
            Node* node = new Node(insertVal);
            node->next = node;
            return node;
        }

        // 環是遞增排序的，但最大值後面會接回最小值（交界點）
        // 要找一個位置 cur 與 nxt，讓 insertVal 插在它們中間
        Node* cur = head;
        do {
            Node* nxt = cur->next;

            // 一般情況：cur <= insertVal <= nxt，剛好夾在中間
            bool inOrder = cur->val <= insertVal && insertVal <= nxt->val;

            // 交界點：cur 是最大值、nxt 是最小值（cur->val > nxt->val）
            //   insertVal 比最大值還大（>= cur->val），或比最小值還小（<= nxt->val），
            //   都應該插在這個交界上，變成新的最大或最小
            bool atBorder = cur->val > nxt->val && (insertVal >= cur->val || insertVal <= nxt->val);

            if (inOrder || atBorder) {
                cur->next = new Node(insertVal, nxt);   // 插在 cur 和 nxt 之間
                return head;
            }
            cur = nxt;
        } while (cur != head);                          // do-while：至少走一步，最多繞一圈就回到 head

        // 情況 3：繞完一圈都沒找到合適位置，代表所有節點值都相同，而且 insertVal 不同
        //   （例如 [3,3,3] 插入 5）。整個環只有一種值，插在哪裡都是合法的，直接插在 head 後面
        //   單一節點 [1] 插入 0 或 2 也走到這裡
        head->next = new Node(insertVal, head->next);
        return head;
    }
};
