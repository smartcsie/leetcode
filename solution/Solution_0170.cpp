/**
 * 題目：170. Two Sum III - Data structure design
 * 連結：[170. Two Sum III - Data structure design](https://leetcode.com/problems/two-sum-iii-data-structure-design/)
 * 難度：Easy
 * 時間複雜度：add O(1), find O(N)
 * 空間複雜度：O(N)
 * 分類主題：hash-table-counting
 * 技巧：雜湊表記錄每個數字的出現次數
 * 筆記：用雜湊表存「數字 → 出現次數」，find 時枚舉每個已出現的數字 x，查是否有 value − x；若 x 恰好等於 value − x，則必須出現至少兩次才算數。
 */
class TwoSum {
    unordered_map<int, int> cnt;
public:
    TwoSum() {}

    void add(int number) {
        cnt[number]++;
    }

    bool find(int value) {
        for (auto& [x, c] : cnt) {
            long long y = (long long)value - x;              // 避免溢位
            if (y == x) {
                if (c >= 2) return true;                     // 兩個相同的數字要出現兩次
            } else if (cnt.count((int)y) && y >= INT_MIN && y <= INT_MAX) {
                return true;
            }
        }
        return false;
    }
};
