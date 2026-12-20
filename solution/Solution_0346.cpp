/**
 * 題目：346. Moving Average from Data Stream
 * 連結：[346. Moving Average from Data Stream](https://leetcode.com/problems/moving-average-from-data-stream/)
 * 難度：Easy
 * 時間複雜度：O(1)
 * 空間複雜度：O(size)
 * 分類主題：queue
 * 技巧：佇列保存視窗內的元素, 同步維護總和
 * 筆記：用佇列保存最近 size 個數字並同步維護總和，新增數字時先加入佇列與總和，若超過 size 就把最舊的數字彈出並從總和扣掉，平均值就是總和除以佇列大小。
 */
class MovingAverage {
    int cap;
    long long sum = 0;
    queue<int> q;
public:
    MovingAverage(int size) : cap(size) {}

    double next(int val) {
        q.push(val);
        sum += val;
        if ((int)q.size() > cap) {                           // 超過視窗大小，移除最舊的
            sum -= q.front();
            q.pop();
        }
        return (double)sum / q.size();
    }
};
