/**
 * 題目：1628. Design an Expression Tree With Evaluate Function
 * 連結：[1628. Design an Expression Tree With Evaluate Function](https://leetcode.com/problems/design-an-expression-tree-with-evaluate-function/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：stack
 * 技巧：後序表達式用堆疊建樹, 運算子節點多型 evaluate
 * 筆記：由左到右掃描後序表達式，遇到數字就建立葉節點推入堆疊，遇到運算子就彈出兩個節點（先彈出的是右子樹、後彈出的是左子樹）建立運算子節點再推回，最後堆疊剩下的就是根；evaluate 用虛擬函式遞迴計算，除法為整數除法（向零取整）。
 */
class Node {
public:
    virtual ~Node() {}
    virtual int evaluate() const = 0;
};

class NumNode : public Node {
    int val;
public:
    NumNode(int v) : val(v) {}
    int evaluate() const override { return val; }
};

class OpNode : public Node {
    char op;
    Node *l, *r;
public:
    OpNode(char o, Node* a, Node* b) : op(o), l(a), r(b) {}
    ~OpNode() { delete l; delete r; }
    int evaluate() const override {
        int a = l->evaluate(), b = r->evaluate();
        switch (op) {
            case '+': return a + b;
            case '-': return a - b;
            case '*': return a * b;
            default: return a / b;
        }
    }
};

class TreeBuilder {
public:
    Node* buildTree(vector<string>& postfix) {
        stack<Node*> st;
        for (const string& t : postfix) {
            if (isdigit(t[0])) {
                st.push(new NumNode(stoi(t)));
            } else {
                Node* r = st.top(); st.pop();                // 先彈出的是右子樹
                Node* l = st.top(); st.pop();
                st.push(new OpNode(t[0], l, r));
            }
        }
        return st.top();
    }
};
