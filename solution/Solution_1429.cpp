/**
 * 題目：1429. First Unique Number
 * 連結：[1429. First Unique Number](https://leetcode.com/problems/first-unique-number/)
 * 難度：Medium
 * 時間複雜度：O(1) 攤銷
 * 空間複雜度：O(N)
 * 分類主題：queue
 * 技巧：佇列 + 計數表, 惰性刪除重複元素
 * 筆記：用計數表記錄每個數字的出現次數，數字第一次出現時才放進佇列，查詢第一個不重複數字時，把佇列前端已經出現超過一次的數字惰性彈出，剩下的第一個就是答案，沒有則回傳 -1。
 */
class FirstUnique {
    queue<int> q;
    unordered_map<int, int> cnt;
public:
    FirstUnique(vector<int>& nums) {
        for (int x : nums) add(x);
    }

    int showFirstUnique() {
        while (!q.empty() && cnt[q.front()] > 1) q.pop();    // 已重複的就不再可能是答案
        return q.empty() ? -1 : q.front();
    }

    void add(int value) {
        if (++cnt[value] == 1) q.push(value);                // 只有第一次出現才入佇列
    }
};
