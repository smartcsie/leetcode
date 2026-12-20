/**
 * 題目：2214. Minimum Health to Beat Game
 * 連結：[2214. Minimum Health to Beat Game](https://leetcode.com/problems/minimum-health-to-beat-game/)
 * 難度：Medium
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：greedy
 * 技巧：護甲用在傷害最大的那一關
 * 筆記：護甲最多只能抵銷 armor 點傷害（而且不能超過那一關的傷害），所以用在傷害最大的那一關最划算，能省下 min(armor, 最大傷害)；全程血量必須維持大於 0，因此需要的血量是 總傷害 - 省下的傷害 + 1。
 */
class Solution {
public:
    long long minimumHealth(vector<int>& damage, int armor) {
        long long total = accumulate(damage.begin(), damage.end(), 0LL);
        int maxDamage = *max_element(damage.begin(), damage.end());
        return total - min(armor, maxDamage) + 1;      // + 1：任何時候血量都不能歸零
    }
};
