/**
 * 題目：1597. Build Binary Expression Tree From Infix Expression
 * 連結：[1597. Build Binary Expression Tree From Infix Expression](https://leetcode.com/problems/build-binary-expression-tree-from-infix-expression/)
 * 難度：Hard
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：stack
 * 技巧：遞迴下降解析, 加減層與乘除層分開
 * 筆記：用遞迴下降法依優先順序分三層：expr 處理加減、term 處理乘除、factor 處理單一數字或括號；每一層用 while 迴圈從左到右累積，每遇到一個運算子就把「目前的左子樹」和「新讀到的右子樹」包成一個運算子節點，這樣同優先順序的運算子自然是左結合；括號只影響分組，不會產生節點。
 */
/**
 * // This is the Node's definition, provided by LeetCode
 * struct Node {
 *     char val;
 *     Node *left;
 *     Node *right;
 *     Node() : val(' '), left(nullptr), right(nullptr) {}
 *     Node(char x) : val(x), left(nullptr), right(nullptr) {}
 *     Node(char x, Node *left, Node *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
    Node* parseExpr(const string& s, int& i) {               // 加減層
        Node* left = parseTerm(s, i);
        while (i < (int)s.size() && (s[i] == '+' || s[i] == '-')) {
            char op = s[i++];
            Node* right = parseTerm(s, i);
            left = new Node(op, left, right);
        }
        return left;
    }
    Node* parseTerm(const string& s, int& i) {               // 乘除層
        Node* left = parseFactor(s, i);
        while (i < (int)s.size() && (s[i] == '*' || s[i] == '/')) {
            char op = s[i++];
            Node* right = parseFactor(s, i);
            left = new Node(op, left, right);
        }
        return left;
    }
    Node* parseFactor(const string& s, int& i) {             // 單一數字或括號
        if (s[i] == '(') {
            i++;                                             // 跳過 '('
            Node* node = parseExpr(s, i);
            i++;                                             // 跳過 ')'
            return node;
        }
        return new Node(s[i++]);
    }
public:
    Node* expTree(string s) {
        int i = 0;
        return parseExpr(s, i);
    }
};
