/**
 * 題目：1188. Design Bounded Blocking Queue
 * 連結：[1188. Design Bounded Blocking Queue](https://leetcode.com/problems/design-bounded-blocking-queue/)
 * 難度：Medium
 * 時間複雜度：O(1)
 * 空間複雜度：O(capacity)
 * 分類主題：design
 * 技巧：互斥鎖 + 兩個條件變數 (佇列未滿 / 佇列非空)
 * 筆記：用互斥鎖保護內部佇列，並用兩個條件變數分別讓生產者等待「佇列還有空位」、讓消費者等待「佇列不是空的」；enqueue 在佇列已滿時等待，放入後通知消費者，dequeue 在佇列為空時等待，取出後通知生產者，等待條件一律用 while 或 predicate 重新檢查以防假喚醒。
 */
class BoundedBlockingQueue {
    mutex mtx;
    condition_variable notFull, notEmpty;
    queue<int> q;
    int cap;
public:
    BoundedBlockingQueue(int capacity) : cap(capacity) {}

    void enqueue(int element) {
        unique_lock<mutex> lock(mtx);
        notFull.wait(lock, [this] { return (int)q.size() < cap; });
        q.push(element);
        notEmpty.notify_one();
    }

    int dequeue() {
        unique_lock<mutex> lock(mtx);
        notEmpty.wait(lock, [this] { return !q.empty(); });
        int x = q.front();
        q.pop();
        notFull.notify_one();
        return x;
    }

    int size() {
        lock_guard<mutex> lock(mtx);
        return q.size();
    }
};
