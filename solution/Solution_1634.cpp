/**
 * 題目：1634. Add Two Polynomials Represented as Linked Lists
 * 連結：[1634. Add Two Polynomials Represented as Linked Lists](https://leetcode.com/problems/add-two-polynomials-represented-as-linked-lists/)
 * 難度：Medium
 * 時間複雜度：O(M + N)
 * 空間複雜度：O(1)
 * 分類主題：linked-list
 * 技巧：雙指標合併已排序鏈表、swap 讓 a 永遠是次方較大的一條
 */
class Solution {
public:
    PolyNode* addPoly(PolyNode* a, PolyNode* b) {
        PolyNode dummy, *tail = &dummy;                     // dummy 放在 stack 上，不用 new
        while (a || b) {
            // 讓 a 永遠是「次方較大」或「唯一剩下」的那一條，這樣後面只需要處理 a
            if (!a || (b && b->power > a->power)) swap(a, b);

            // 次方相同：把 b 的係數併入 a，b 用掉
            if (b && a->power == b->power) {
                a->coefficient += b->coefficient;
                b = b->next;
            }

            // 係數為 0 的項不能出現在結果裡；其餘的接到結果後面
            if (a->coefficient) { tail->next = a; tail = a; }
            a = a->next;
        }
        tail->next = nullptr;                               // 切斷最後一個節點可能殘留的舊指標
        return dummy.next;
    }
};
