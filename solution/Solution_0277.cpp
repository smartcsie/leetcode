/**
 * 題目：277. Find the Celebrity
 * 連結：[277. Find the Celebrity](https://leetcode.com/problems/find-the-celebrity/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：array-linear-scan
 * 技巧：候選人淘汰, 兩輪驗證
 * 筆記：先用一輪淘汰出唯一的候選人：cand 認識 i，cand 就不可能是名人，換成 i；再用一輪驗證候選人不認識任何人、而且所有人都認識他；呼叫 knows 最多 3N 次。
 */
class Solution : public Relation {
public:
    int findCelebrity(int n) {
        int cand = 0;
        for (int i = 1; i < n; i++) {
            if (knows(cand, i)) cand = i;              // cand 認識 i：cand 不是名人；而 i 可能是（cand 不認識的人才可能被排除）
        }
        for (int i = 0; i < n; i++) {
            if (i == cand) continue;
            // 名人不能認識任何人，而且所有人都要認識名人
            if (knows(cand, i) || !knows(i, cand)) return -1;
        }
        return cand;
    }
};
