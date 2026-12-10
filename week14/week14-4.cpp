// week14-4.cpp 學習計畫math第五題
// leetcode 1232. Check If It Is a Straight Line
// 檢查點的座標是否在同一條線上
class Solution {
public:
    bool checkStraightLine(vector<vector<int>>& coordinates) {
        //大資料結構 vector<vector<int>>有中資料結構 vector<int> 裡有小資料結構 int
        int x0 = coordinates[0][0] , y0 = coordinates[0][1];
        int x1 = coordinates[1][0] , y1 = coordinates[1][1];
        for (vector<int> p : coordinates){//大的取出中的
            int x = p[0], y = p[1];//中的取出小的
            if((y1-y0)*(x-x0) != (x1-x0)*(y-y0)) return false;//不相等就失敗
        }
        return true;//沒有失敗就是成功
    }
};
