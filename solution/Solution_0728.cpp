/**
 * 題目：728. Self Dividing Numbers
 * 難度：簡單 (Easy)
 * 描述：找出範圍 [left, right] 內所有的自除數。
 * 優化重點：
 * 1. 預分配 `res` 空間，避免在迴圈中發生多次記憶體重分配。
 * 2. 邏輯簡潔：在迴圈內部直接進行位數檢查，並盡量減少變數拷貝。
 *
 * 時間複雜度：O(N*D)
 * 空間複雜度：O(1)
 */

class Solution {
private:
    bool selfDivide(int& num) {
        int n = num;
        while(n > 0) {
            int digit = n % 10;
            if(digit == 0 || (num % digit)) return false;
            n /= 10;
        }
        return true;
    }
public:
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> ans;
        ans.reserve(right - left + 1);
        for(int x = left; x <= right; x++) {
            if(selfDivide(x)) ans.push_back(x);
        }
        return ans;
    }
};