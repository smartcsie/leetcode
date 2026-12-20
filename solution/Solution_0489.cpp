/**
 * 題目：489. Robot Room Cleaner
 * 連結：[489. Robot Room Cleaner](https://leetcode.com/problems/robot-room-cleaner/)
 * 難度：Hard
 * 時間複雜度：O(N - M)
 * 空間複雜度：O(N - M)
 * 分類主題：backtracking-grid
 * 技巧：用相對座標記錄走過的格子, 回溯時原地掉頭
 * 筆記：機器人不知道地圖也不知道自己的絕對座標，所以把起點當作 (0, 0)、起始方向當作「上」，用相對座標記錄清掃過的格子；DFS 時每個格子依序嘗試四個方向，能走就遞迴，回來之後先轉 180 度走回原本的格子再轉回來，維持方向一致；N 是格子數，M 是障礙數。
 */
/**
 * // This is the robot's control interface.
 * // You should not implement it, or speculate about its implementation
 * class Robot {
 *   public:
 *     // Returns true if the cell in front is open and robot moves into the cell.
 *     // Returns false if the cell in front is blocked and robot stays in the current cell.
 *     bool move();
 *
 *     // Robot will stay in the same cell after calling turnLeft/turnRight.
 *     // Each turn will be 90 degrees.
 *     void turnLeft();
 *     void turnRight();
 *
 *     // Clean the current cell.
 *     void clean();
 * };
 */
class Solution {
public:
    void cleanRoom(Robot& robot) {
        const int dirs[4][2] = {{-1, 0}, {0, 1}, {1, 0}, {0, -1}};   // 上、右、下、左（順時針）
        set<pair<int, int>> visited;
        function<void(int, int, int)> dfs = [&](int x, int y, int d) {
            visited.insert({x, y});
            robot.clean();
            for (int k = 0; k < 4; k++) {
                int nd = (d + k) % 4;                  // 目前機器人面向的方向
                int nx = x + dirs[nd][0], ny = y + dirs[nd][1];
                if (!visited.count({nx, ny}) && robot.move()) {
                    dfs(nx, ny, nd);
                    robot.turnRight();                 // 回到原本的格子：轉 180 度、前進、再轉 180 度
                    robot.turnRight();
                    robot.move();
                    robot.turnRight();
                    robot.turnRight();
                }
                robot.turnRight();                     // 換下一個方向
            }
        };
        dfs(0, 0, 0);
    }
};
