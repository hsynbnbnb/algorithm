#include <bits/stdc++.h>
using namespace std;
int month[13]={0,31,29,31,30,31,30,31,31,30,31,30,31};
int ans=6;
int main()
{
    int cnt=0;
    for(int year=2000;year<=2020;year++){
        if((year%4==0&&year%100!=0)||(year%400==0)){
          month[2]=29;
        }else{
          month[2]=28;
        }
    for(int i=1;i<=12;i++){
      for(int j=1;j<=month[i];j++){
        cnt++;
        if(ans==8) ans=1;
        if(j==1||ans==1) cnt++;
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