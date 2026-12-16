/**
 * 題目：1228. Missing Number In Arithmetic Progression
 * 連結：[1228. Missing Number In Arithmetic Progression](https://leetcode.com/problems/missing-number-in-arithmetic-progression/)
 * 難度：Easy
 * 時間複雜度：O(log N)
 * 空間複雜度：O(1)
 * 分類主題：binary-search-find-left-bound
 * 技巧：由頭尾算公差、二分搜尋第一個偏離 arr[0] + i * d 的位置
 */
class Solution {
public:
    int missingNumber(vector<int>& arr) {
        int n = arr.size();

        // 補回缺的數字後共有 n + 1 項，頭到尾是 n 個間隔：last - first = n * d
        // 所以公差 d = (last - first) / n，一定整除；d 可能為負（遞減）或 0（全部相同）
        int d = (arr.back() - arr.front()) / n;
        if (d == 0) return arr.front();                  // 全部相同，缺的數字也是同一個值

        // 完整數列第 i 項應該是 arr.front() + i * d
        // 缺失數字之前，arr[i] 都吻合；缺失之後，每一項都會比預期多一個間隔（偏掉）
        // 所以「吻合 / 不吻合」是單調的，可以二分搜尋第一個不吻合的位置
        // 題目保證缺的不是第一個也不是最後一個，所以第一個不吻合的位置落在 [1, n - 1]：
        //   最後一個元素 arr[n - 1] 在完整數列中是第 n 項，一定不吻合，所以答案存在於這個區間
        int left = 1, right = n - 1;
        while (left < right) {
            int mid = left + (right - left) / 2;
            if (arr[mid] == arr.front() + mid * d) left = mid + 1;   // 這一項還吻合，缺口在右邊
            else right = mid;                                   // 已經偏掉，答案在 mid 或更左邊
        }

        // left 是第一個不吻合的索引，也就是缺失數字在完整數列中的位置
        return arr.front() + left * d;
    }
};
