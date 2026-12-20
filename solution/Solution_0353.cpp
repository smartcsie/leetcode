/**
 * 題目：353. Design Snake Game
 * 連結：[353. Design Snake Game](https://leetcode.com/problems/design-snake-game/)
 * 難度：Medium
 * 時間複雜度：O(1)
 * 空間複雜度：O(N)
 * 分類主題：design
 * 技巧：雙端佇列保存蛇身 + 集合快速判斷是否撞到自己
 * 筆記：用雙端佇列保存蛇身（頭在尾端）並用集合記錄佔用的格子，每步先算出新頭的位置，撞牆回傳 -1；沒吃到食物時蛇尾會同時移動，所以要先把尾巴移除再判斷是否撞到自己（新頭可以走進剛離開的尾巴格子），吃到食物則尾巴保留、分數加一。
 */
class SnakeGame {
    int W, H, foodIdx = 0, score = 0;
    vector<vector<int>> food;
    deque<pair<int, int>> body;                              // front 是蛇尾，back 是蛇頭
    set<pair<int, int>> occupied;
public:
    SnakeGame(int width, int height, vector<vector<int>>& food) : W(width), H(height), food(food) {
        body.push_back({0, 0});
        occupied.insert({0, 0});
    }

    int move(string direction) {
        auto [r, c] = body.back();
        if (direction == "U") r--;
        else if (direction == "D") r++;
        else if (direction == "L") c--;
        else c++;
        if (r < 0 || r >= H || c < 0 || c >= W) return -1;   // 撞牆
        bool eat = foodIdx < (int)food.size() && food[foodIdx][0] == r && food[foodIdx][1] == c;
        if (eat) {
            foodIdx++;
            score++;
        } else {
            occupied.erase(body.front());                    // 沒吃到：尾巴先離開
            body.pop_front();
        }
        if (occupied.count({r, c})) return -1;               // 撞到自己
        body.push_back({r, c});
        occupied.insert({r, c});
        return score;
    }
};
