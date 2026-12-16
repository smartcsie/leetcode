/**
 * 題目：1265. Print Immutable Linked List in Reverse
 * 連結：[1265. Print Immutable Linked List in Reverse](https://leetcode.com/problems/print-immutable-linked-list-in-reverse/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：linked-list
 * 技巧：遞迴（先走到尾再回頭印）
 */
class Solution {
public:
    void printLinkedListInReverse(ImmutableListNode* head) {
        // 鏈表不可修改（不能反轉、不能改指標），只能用 getNext() 往後走、用 printValue() 印出
        // 遞迴的呼叫堆疊會自動記住「回來之後要印哪個節點」，先深入到尾巴，回頭時才印
        if (!head) return;                          // 走到尾巴，開始回頭

        printLinkedListInReverse(head->getNext());  // 先處理後面所有節點，它們會先被印出來
        head->printValue();                         // 後面都印完了，再印自己 -> 整體順序是反的
    }
};
