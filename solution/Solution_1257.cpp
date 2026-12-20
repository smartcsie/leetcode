/**
 * 題目：1257. Smallest Common Region
 * 連結：[1257. Smallest Common Region](https://leetcode.com/problems/smallest-common-region/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(N)
 * 分類主題：tree-dfs-path
 * 技巧：父節點對應表, 兩條祖先鏈找第一個交會點
 * 筆記：每一列的第一個區域是其餘區域的父節點，所以先建立「子 -> 父」對應表；把 region1 往上到根的所有祖先（包含它自己）放進集合，再從 region2 往上爬，第一個在集合裡的區域就是最近的共同祖先。
 */
class Solution {
public:
    string findSmallestRegion(vector<vector<string>>& regions, string region1, string region2) {
        unordered_map<string, string> parent;
        for (const vector<string>& list : regions) {
            for (size_t i = 1; i < list.size(); i++) parent[list[i]] = list[0];   // 第一個是其餘的父區域
        }
        unordered_set<string> ancestors;
        for (string x = region1;; x = parent[x]) {     // region1 本身與所有祖先
            ancestors.insert(x);
            if (!parent.count(x)) break;               // 到根了
        }
        for (string x = region2;; x = parent[x]) {
            if (ancestors.count(x)) return x;          // 第一個共同的祖先
            if (!parent.count(x)) break;
        }
        return "";
    }
};
