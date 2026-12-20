/**
 * 題目：281. Zigzag Iterator
 * 連結：[281. Zigzag Iterator](https://leetcode.com/problems/zigzag-iterator/)
 * 難度：Medium
 * 時間複雜度：O(1)
 * 空間複雜度：O(K)
 * 分類主題：queue
 * 技巧：佇列輪流取出各個清單的目前位置
 * 筆記：把每個非空清單的 (目前位置, 結尾) 放進佇列，每次 next 取出佇列最前面的清單回傳一個元素，若該清單還有剩就放回佇列尾端，如此自然輪流，也能直接推廣到 k 個清單。
 */
class ZigzagIterator {
    queue<pair<vector<int>::iterator, vector<int>::iterator>> q;
public:
    ZigzagIterator(vector<int>& v1, vector<int>& v2) {
        if (!v1.empty()) q.push({v1.begin(), v1.end()});
        if (!v2.empty()) q.push({v2.begin(), v2.end()});
    }

    int next() {
        auto [it, en] = q.front();
        q.pop();
        int x = *it;
        if (++it != en) q.push({it, en});                    // 還有剩就排到隊尾
        return x;
    }

    bool hasNext() {
        return !q.empty();
    }
};
