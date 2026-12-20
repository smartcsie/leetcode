/**
 * 題目：1924. Erect the Fence II
 * 連結：[1924. Erect the Fence II](https://leetcode.com/problems/erect-the-fence-ii/)
 * 難度：Hard
 * 時間複雜度：O(N) 期望
 * 空間複雜度：O(1)
 * 分類主題：math-geometry
 * 技巧：最小包圍圓 (Welzl 隨機增量法)
 * 筆記：用最小的圓把所有樹圍起來就是最小包圍圓問題；用隨機增量法：先打亂點的順序，依序加入每個點，若新點不在目前的圓內，那麼新點一定在最終圓的邊界上，以它為固定點重新處理前面的點；第二層若某點不在圓內，則它也在邊界上，圓暫時取以這兩點為直徑的圓；第三層若又有點不在圓內，圓就由這三點的外接圓決定（三點共線時改取最遠兩點為直徑）；期望時間是線性的。
 */
class Solution {
    struct Circle { double x, y, r; };
    static bool inside(const Circle& c, double px, double py) {
        return hypot(px - c.x, py - c.y) <= c.r + 1e-9;
    }
    static Circle fromTwo(double ax, double ay, double bx, double by) {
        return {(ax + bx) / 2, (ay + by) / 2, hypot(ax - bx, ay - by) / 2};
    }
    static Circle fromThree(double ax, double ay, double bx, double by, double cx, double cy) {
        double d = 2 * (ax * (by - cy) + bx * (cy - ay) + cx * (ay - by));
        if (fabs(d) < 1e-12) {                               // 三點共線，取距離最遠的兩點為直徑
            Circle c1 = fromTwo(ax, ay, bx, by), c2 = fromTwo(ax, ay, cx, cy), c3 = fromTwo(bx, by, cx, cy);
            Circle best = c1;
            if (c2.r > best.r) best = c2;
            if (c3.r > best.r) best = c3;
            return best;
        }
        double a2 = ax * ax + ay * ay, b2 = bx * bx + by * by, c2 = cx * cx + cy * cy;
        double ux = (a2 * (by - cy) + b2 * (cy - ay) + c2 * (ay - by)) / d;
        double uy = (a2 * (cx - bx) + b2 * (ax - cx) + c2 * (bx - ax)) / d;
        return {ux, uy, hypot(ax - ux, ay - uy)};
    }
public:
    vector<double> outerTrees(vector<vector<int>>& trees) {
        vector<pair<double, double>> p;
        for (const vector<int>& t : trees) p.push_back({(double)t[0], (double)t[1]});
        mt19937 gen(12345);
        shuffle(p.begin(), p.end(), gen);                    // 隨機順序讓期望時間為線性
        int n = p.size();
        Circle c = {p[0].first, p[0].second, 0};
        for (int i = 1; i < n; i++) {
            if (inside(c, p[i].first, p[i].second)) continue;
            c = {p[i].first, p[i].second, 0};                // p[i] 一定在最終圓的邊界上
            for (int j = 0; j < i; j++) {
                if (inside(c, p[j].first, p[j].second)) continue;
                c = fromTwo(p[i].first, p[i].second, p[j].first, p[j].second);
                for (int k = 0; k < j; k++) {
                    if (inside(c, p[k].first, p[k].second)) continue;
                    c = fromThree(p[i].first, p[i].second, p[j].first, p[j].second, p[k].first, p[k].second);
                }
            }
        }
        return {c.x, c.y, c.r};
    }
};
