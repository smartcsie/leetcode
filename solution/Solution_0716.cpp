/**
 * 題目：716. Max Stack
 * 連結：[716. Max Stack](https://leetcode.com/problems/max-stack/)
 * 難度：Hard
 * 時間複雜度：push/pop/top O(1)（popMax/peekMax O(log N)）
 * 空間複雜度：O(N)
 * 分類主題：design
 * 技巧：雙向鏈結串列 + 有序 map 保存每個值在鏈結串列中的位置
 * 筆記：用雙向鏈結串列當堆疊本體，另外用有序 map 記錄「值 → 該值在串列中所有節點的迭代器」，這樣 peekMax 直接看 map 最大的 key，popMax 則取該值最後出現（最靠近堆疊頂）的節點從串列中刪除，兩邊都保持同步。
 */
class MaxStack {
    list<int> st;
    map<int, vector<list<int>::iterator>> pos;
public:
    MaxStack() {}

    void push(int x) {
        st.push_back(x);
        pos[x].push_back(prev(st.end()));
    }

    int pop() {
        int x = st.back();
        st.pop_back();
        pos[x].pop_back();
        if (pos[x].empty()) pos.erase(x);
        return x;
    }

    int top() {
        return st.back();
    }

    int peekMax() {
        return pos.rbegin()->first;
    }

    int popMax() {
        int x = pos.rbegin()->first;
        auto it = pos[x].back();                             // 距離堆疊頂最近的那個最大值
        pos[x].pop_back();
        if (pos[x].empty()) pos.erase(x);
        st.erase(it);
        return x;
    }
};
