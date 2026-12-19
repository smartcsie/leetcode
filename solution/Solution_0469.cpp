/**
 * 題目：469. Convex Polygon
 * 連結：[469. Convex Polygon](https://leetcode.com/problems/convex-polygon/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：math-geometry
 * 技巧：沿著多邊形走，每三個連續頂點算一次外積（cross product）判斷轉向；凸多邊形每個轉角都往同一個方向轉（全左轉或全右轉），只要出現相反方向就不是凸的
 */
class Solution {
public:
    bool isConvex(vector<vector<int>>& points) {
        const int n = points.size();
        int sign = 0;                                  // 目前記錄的轉向：1 = 逆時針（左轉），-1 = 順時針（右轉），0 = 還沒遇到任何轉角
        for (int i = 0; i < n; i++)
        {
            // 取連續三個頂點 a → b → c，用 % n 讓最後兩組繞回起點（多邊形是封閉的）
            const auto& a = points[i];
            const auto& b = points[(i + 1) % n];
            const auto& c = points[(i + 2) % n];
            // 外積 (b - a) × (c - b)：
            //  > 0：在 b 左轉；< 0：在 b 右轉；= 0：a、b、c 共線（沒有轉角）
            // 先轉成 long long 再相減相乘，避免 int 溢位的風險
            long long cross =
                ((long long)b[0] - a[0]) * ((long long)c[1] - b[1]) -
                ((long long)b[1] - a[1]) * ((long long)c[0] - b[0]);
            if (cross == 0) continue;                  // 共線的點不影響凸性（沒有轉角），略過
            int currentSign = cross > 0 ? 1 : -1;
            // 已經記錄過轉向，而且這個轉角方向跟之前相反 → 有凹角，不是凸多邊形
            if (sign != 0 && sign != currentSign) return false;
            sign = currentSign;                        // 記下（第一次遇到的）轉向，之後每個轉角都要跟它一致
        }
        // 題目保證輸入是簡單多邊形（邊不自交），所以只要轉向一致就一定是凸的，不需要另外檢查自交
        return true;
    }
};
