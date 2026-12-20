/**
 * 題目：1279. Traffic Light Controlled Intersection
 * 連結：[1279. Traffic Light Controlled Intersection](https://leetcode.com/problems/traffic-light-controlled-intersection/)
 * 難度：Easy
 * 時間複雜度：O(1)
 * 空間複雜度：O(1)
 * 分類主題：design
 * 技巧：互斥鎖保護「目前綠燈在哪條路」的狀態
 * 筆記：用一個互斥鎖保護目前綠燈所在的道路編號（一開始是道路 1），車輛抵達時先加鎖，如果自己的道路不是綠燈就先呼叫 turnGreen 並更新狀態，再呼叫 crossCar 通過，整個過程都在鎖內，因此不會出現兩條路同時通行，也不會在已經是綠燈時重複切換。
 */
class TrafficLight {
    mutex mtx;
    int green = 1;                                           // 目前綠燈的道路
public:
    TrafficLight() {}

    void carArrived(
        int carId,                   // 車輛編號
        int roadId,                  // 車輛所在道路 (1 或 2)
        int direction,               // 車輛行進方向
        function<void()> turnGreen,  // 把自己這條路切成綠燈
        function<void()> crossCar    // 讓車輛通過路口
    ) {
        lock_guard<mutex> lock(mtx);
        if (roadId != green) {
            turnGreen();
            green = roadId;
        }
        crossCar();
    }
};
