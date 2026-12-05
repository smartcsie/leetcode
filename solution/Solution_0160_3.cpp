/**
 * 題目：160. Intersection of Two Linked Lists
 * 難度：Easy
 * 時間複雜度：O(M + N)
 * 空間複雜度：O(1)
 * 分類主題：linked-list
 * 技巧：暫時把 headA 的節點值變負數當作「走過」的標記，走 B 遇到負數就是交點，最後再還原
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        // 第一步：走過 A 的每個節點，把值變成負數當標記
        // 題目保證 1 <= Node.val <= 10^5（全是正數），所以負數可以安全當作「A 的節點」
        ListNode *cur = headA;
        while(cur) {
            cur->val = -cur->val;
            cur = cur->next;
        }

        // 第二步：走 B，第一個值是負數的節點，就是 A 與 B 共用的節點（交點）
        // 交點之後的節點也都屬於 A（共用尾巴），所以後面一定也是負數，不用再看
        // B 自己獨有的節點沒被動過，值仍是正數，會被跳過
        ListNode *intersect = nullptr;
        cur = headB;
        while(cur) {
            if(cur->val < 0) {
                if(!intersect) intersect = cur;   // 記下第一個負數節點
                break;                            // 找到就可以停了
            }
            cur = cur->next;
        }

        // 第三步：把 A 的值還原成正數，不能改壞輸入的鏈結串列
        // 交點之後共用的節點也屬於 A，所以一起被還原
        cur = headA;
        while(cur) {
            if(cur->val < 0) cur->val = -cur->val;
            cur = cur->next;
        }

        // 沒有交點時 intersect 仍是 nullptr，剛好符合題目要求回傳 null
        return intersect;
    }
};