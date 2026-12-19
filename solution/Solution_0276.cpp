/**
 * 題目：276. Paint Fence
 * 連結：[276. Paint Fence](https://leetcode.com/problems/paint-fence/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：dp-fibonacci
 * 技巧：同色或異色兩種狀態, 滾動變數
 * 筆記：最後兩根柱子同色的方法數只能由「前兩根不同色」接過來（不能連三根同色），最後兩根不同色的方法數則是前面所有方法各乘上 k-1 種不同顏色；兩個狀態滾動更新即可。
 */
class Solution {
public:
    int numWays(int n, int k) {
        if (n == 1) return k;
        long long same = k;                            // 最後兩根同色的方法數（n = 2 時）
        long long diff = (long long)k * (k - 1);       // 最後兩根不同色的方法數
        for (int i = 3; i <= n; i++) {
            long long nextSame = diff;                 // 要同色，前兩根必須不同色（避免連續三根同色）
            long long nextDiff = (same + diff) * (k - 1);   // 要異色，前面怎麼塗都可以，接 k-1 種顏色
            same = nextSame;
            diff = nextDiff;
        }
        return (int)(same + diff);
    }
};
