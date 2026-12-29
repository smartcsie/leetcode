/*
題目：812. Largest Triangle Area
難度：Easy
描述：給定平面上的 n 個點，從中任選三個點組成三角形，回傳面積最大的三角形的面積。
分類主題：math-geometry
技巧：凸包, Andrew monotone chain, 叉積, 2 倍面積全程用整數
時間複雜度：O(N log N + H^3)
空間複雜度：O(N)
筆記：面積最大的三角形，三個頂點一定在凸包上，所以只需要在凸包頂點（H 個，H ≤ N）上暴力枚舉；叉積的絕對值是 2 倍面積，全程用整數，最後才除以 2。
解法思路：
1. 先證明：固定三角形的兩個頂點，第三個頂點離這條邊越遠面積越大，所以最大三角形的頂點必然是凸包的頂點，不在凸包上的點不用考慮。
2. 用 Andrew monotone chain 求凸包：先把點依 x、再依 y 排序，掃一遍求下半部，再反向掃一遍求上半部。
3. 掃描時用叉積判斷轉向：cross(o, a, b) 大於 0 表示 o→a→b 是逆時針轉；如果小於等於 0（順時針或共線），就把堆疊頂端的點彈掉，這樣留下的凸包頂點都是嚴格的逆時針轉角。
4. 求出凸包後，如果頂點少於 3 個（所有點共線），面積是 0。否則對凸包頂點枚舉所有三元組，用叉積絕對值（2 倍面積）取最大，最後除以 2。
*/

class Solution {
    using P = pair<int,int>;
    // 叉積 (a - o) × (b - o)：等於三角形 o, a, b 的「有號 2 倍面積」
    // 大於 0：o→a→b 逆時針轉；小於 0：順時針；等於 0：三點共線
    static int cross(const P& o, const P& a, const P& b) {
        return (a.first - o.first) * (b.second - o.second) - (a.second - o.second) * (b.first - o.first);
    }
public:
    double largestTriangleArea(vector<vector<int>>& points) {
        int n = points.size();
        vector<P> p(n);
        for (int i = 0; i < n; ++i) p[i] = {points[i][0], points[i][1]};
        sort(p.begin(), p.end());                                       // 先依 x、再依 y 排序（pair 預設比較）
        vector<P> h(2 * n);                                             // 凸包堆疊，最多 2n 格就夠（下半部加上半部）
        int k = 0;                                                      // k = 目前堆疊裡有幾個點
        for (int i = 0; i < n; ++i) {                                   // 下半部：由左到右
            while (k >= 2 && cross(h[k-2], h[k-1], p[i]) <= 0) --k;    // <= 0：共線點也丟掉，只留嚴格逆時針轉角
            h[k++] = p[i];
        }
        for (int i = n - 2, t = k + 1; i >= 0; --i) {                   // 上半部：由右到左；t = k + 1 保護下半部的點不被彈掉
            while (k >= t && cross(h[k-2], h[k-1], p[i]) <= 0) --k;
            h[k++] = p[i];
        }
        h.resize(k - 1);                                                // 最後一個點等於第一個點（繞一圈回到起點），去掉重複的
        int m = h.size();
        if (m < 3) return 0.0;                                          // 凸包少於 3 個點：全部共線，沒有面積
        int best = 0;                                                   // 記錄「2 倍面積」的最大值，全程用整數
        for (int i = 0; i < m - 2; ++i)                                 // 只在凸包頂點上枚舉三元組
            for (int j = i + 1; j < m - 1; ++j)
                for (int l = j + 1; l < m; ++l)
                    best = max(best, abs(cross(h[i], h[j], h[l])));     // 叉積絕對值 = 2 倍面積
        return best / 2.0;                                              // 最後才除以 2，轉成真正的面積
    }
};