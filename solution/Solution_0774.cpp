/**
 * 題目：774. Minimize Max Distance to Gas Station
 * 連結：[774. Minimize Max Distance to Gas Station](https://leetcode.com/problems/minimize-max-distance-to-gas-station/)
 * 難度：Hard
 * 時間複雜度：O(N × log(Max / ε))
 * 空間複雜度：O(1)
 * 分類主題：binary-search-on-answer
 * 技巧：二分搜尋最大間距 D, 計算每段需要的加油站數
 * 筆記：猜一個最大相鄰間距 D，每一段原本長度 gap 的路段，最少需要 floor(gap / D) 個新加油站才能讓每個小段不超過 D；把所有路段需要的新加油站數加總，若不超過 k 代表 D 可行，往小的方向找，否則往大的方向找；答案是實數，二分到誤差小於 1e-6 即可（題目接受 1e-6 以內）。
 */
class Solution {
public:
    double minmaxGasDist(vector<int>& stations, int k) {
        double left = 0, right = 1e8;
        static constexpr double DIST = 1e-6;
        while (right - left > DIST) {
            double mid = (left + right) / 2;
            long long need = 0;
            for (size_t i = 0; i + 1 < stations.size(); i++)
                need += (long long)((stations[i + 1] - stations[i]) / mid);   // 這一段要加幾個站
            if (need <= k) right = mid;                         // mid 夠大，可以再試更小
            else left = mid;
        }
        return right;
    }
};
