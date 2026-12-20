/**
 * 題目：379. Design Phone Directory
 * 連結：[379. Design Phone Directory](https://leetcode.com/problems/design-phone-directory/)
 * 難度：Medium
 * 時間複雜度：O(1)
 * 空間複雜度：O(N)
 * 分類主題：design
 * 技巧：佇列保存可用號碼 + 布林陣列標記是否可用
 * 筆記：用佇列保存目前可用的號碼，再用陣列標記每個號碼是否可用，get 從佇列取出一個並標記為已用，release 只在號碼原本已被使用時才放回佇列，避免重複釋放造成同一號碼出現兩次。
 */
class PhoneDirectory {
    queue<int> freeNums;
    vector<bool> available;
public:
    PhoneDirectory(int maxNumbers) : available(maxNumbers, true) {
        for (int i = 0; i < maxNumbers; i++) freeNums.push(i);
    }

    int get() {
        if (freeNums.empty()) return -1;
        int x = freeNums.front();
        freeNums.pop();
        available[x] = false;
        return x;
    }

    bool check(int number) {
        return available[number];
    }

    void release(int number) {
        if (available[number]) return;                       // 本來就是可用的，不重複加入
        available[number] = true;
        freeNums.push(number);
    }
};
