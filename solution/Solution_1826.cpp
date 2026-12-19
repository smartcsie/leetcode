/**
 * 題目：1826. Faulty Sensor
 * 連結：[1826. Faulty Sensor](https://leetcode.com/problems/faulty-sensor/)
 * 難度：Easy
 * 時間複雜度：O(N)
 * 空間複雜度：O(1)
 * 分類主題：array-linear-scan
 * 技巧：找第一個不同, 位移比對
 * 筆記：壞掉的感測器會少一筆、後面整串往左位移；找到第一個不同的位置 i 之後，檢查「sensor1 從 i 起是否等於 sensor2 往左位移一格」以及相反方向；只有一個成立就是它壞了，兩個都成立（無法判斷）回傳 -1。
 */
class Solution {
public:
    int badSensor(vector<int>& sensor1, vector<int>& sensor2) {
        int n = sensor1.size();
        int i = 0;
        while (i < n && sensor1[i] == sensor2[i]) i++;       // 第一個不同的位置，之前兩個感測器一致
        bool firstBad = true, secondBad = true;               // 各自「有可能是壞掉的那個」
        for (int j = i; j + 1 < n; j++) {
            if (sensor1[j] != sensor2[j + 1]) firstBad = false;    // sensor1 掉了一筆：它會等於 sensor2 往左一格
            if (sensor2[j] != sensor1[j + 1]) secondBad = false;   // sensor2 掉了一筆：反過來
        }
        if (firstBad == secondBad) return -1;                 // 都可能（無法判斷），或完全一樣（沒有壞的）
        return firstBad ? 1 : 2;
    }
};
