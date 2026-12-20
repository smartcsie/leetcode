/**
 * 題目：1756. Design Most Recently Used Queue
 * 連結：[1756. Design Most Recently Used Queue](https://leetcode.com/problems/design-most-recently-used-queue/)
 * 難度：Medium
 * 時間複雜度：fetch O(N)
 * 空間複雜度：O(N)
 * 分類主題：design
 * 技巧：直接用陣列刪除再接到尾端
 * 筆記：元素最多 2000 個，直接用陣列保存 1 到 n，fetch 第 k 個時把它從陣列中刪除再放到尾端並回傳，每次 O(N) 已足夠；若要更快可以改用分塊（sqrt 分解）或樹狀陣列配合二分搜尋。
 */
class MRUQueue {
    vector<int> v;
public:
    MRUQueue(int n) {
        v.resize(n);
        iota(v.begin(), v.end(), 1);
    }

    int fetch(int k) {
        int x = v[k - 1];
        v.erase(v.begin() + k - 1);
        v.push_back(x);                                      // 移到最後
        return x;
    }
};
