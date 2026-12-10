//week14-3.cpp 學習計畫 math 第四題
//leetcode 976. Largest Perimeter Triangle
//最大的三角形周長
class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        //不能用三個迴圈挑三個邊
        //ex. 1 3 7 8 9 100先排好依序挑三個
        //i:0 1 2 3 4 5共六個數
        sort( nums.begin(), nums.end());//小到大排好
        int N = nums.size();//陣列的大小
        for(int i=N-1; i>=2; i--){//因為每次挑三個數, i-2 vs 2要調整範圍
            if(nums[i-2] + nums[i-1]>nums[i]){//兩邊相加大於第三邊
                return nums[i-2] + nums[i-1]+nums[i];//周長 = 三邊相加
            }
        }
        return 0;
    }
};
