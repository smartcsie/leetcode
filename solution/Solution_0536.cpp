/**
 * 題目：536. Construct Binary Tree from String
 * 連結：[536. Construct Binary Tree from String](https://leetcode.com/problems/construct-binary-tree-from-string/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(H)
 * 分類主題：tree-traversal
 * 技巧：遞迴下降解析, 共用一個索引
 * 筆記：格式是「整數 加上 最多兩組括號」，第一組括號是左子樹、第二組是右子樹；遞迴時先讀（可能為負的）整數建立節點，如果下一個字元是左括號就解析左子樹並跳過右括號，再看是否還有第二組括號；只有一組括號時一定是左子樹。
 */
class Solution {
public:
    TreeNode* str2tree(string s) {
        int i = 0;
        function<TreeNode*()> parse = [&]() -> TreeNode* {
            if (i >= (int)s.size() || s[i] == ')') return nullptr;   // 空字串或空的子樹
            int sign = 1;
            if (s[i] == '-') { sign = -1; i++; }
            int val = 0;
            while (i < (int)s.size() && isdigit((unsigned char)s[i])) val = val * 10 + (s[i++] - '0');
            TreeNode* node = new TreeNode(sign * val);
            if (i < (int)s.size() && s[i] == '(') {    // 第一組括號：左子樹
                i++;
                node->left = parse();
                i++;                                   // 跳過對應的右括號
                if (i < (int)s.size() && s[i] == '(') {   // 第二組括號：右子樹
                    i++;
                    node->right = parse();
                    i++;
                }
            }
            return node;
        };
        return parse();
    }
};
