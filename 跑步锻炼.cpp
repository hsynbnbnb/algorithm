#include <bits/stdc++.h>
using namespace std;
int month[13]={0,31,29,31,30,31,30,31,31,30,31,30,31};//用数组记录month
int ans=6;
int main()
{
    int cnt=0;
    for(int year=2000;year<=2020;year++){//三层循环，暴力枚举年月日!!
        if((year%4==0&&year%100!=0)||(year%400==0)){//闰年判断:是4的倍数且不能被100整除, 或者能被400整除
          month[2]=29;
        }else{
          month[2]=28;
        }
    for(int i=1;i<=12;i++){
      for(int j=1;j<=month[i];j++){
        //研究这里面的每个代码的顺序，建议先把所有逻辑功能写出来，再去模拟考虑代码顺序
        cnt++;
        if(ans==8) ans=1;
        if(j==1||ans==1) cnt++;
        // if(year==2020&&i==10&&j==1){
        //   break; 错误写法，到达这个时间后，只是内循环被break了，实际上应该整个函数结束
         if(year==2020&&i==10&&j==1){
             cout<<cnt;
          return 0;
        }
        ans++;
      }
    }
  }
  return 0;
}