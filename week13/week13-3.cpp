//week13-3.cpp 學習計畫 math 第八題
//Leetcode 50. Pow(x, n)
class Solution {
public:
    double myPow(double x, long long int n) {//今天會改到這行,改成很長很長的整數
        cout <<"現在的x:"<<x<<"跟n:"<<n<<"\n"; //請印出這行
        if (n==0) return 1;
        //有小數點有負數
        if (n<0) return 1 / myPow(x, -n);
        double half = myPow(x, n/2);//int ans = 1;//錯誤的寫法
        if (n%2==0) return half * half;
        else return half * x * half;
        //for (int i=0; i<n; i++){
            //ans = ans * x;
        }
        //return ans;
};
