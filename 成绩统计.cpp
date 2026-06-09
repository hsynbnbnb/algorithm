#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int jige=0;
    int youxiu=0;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(x>=60&&x<85) jige++;
        else if(x>=85) jige++,youxiu++;
    }
    double ans1,ans2;
    ans1=1.0*jige/n*100;
    ans2=1.0*youxiu/n*100;
    printf("%.0lf%\n",ans1);
    printf("%.0lf%\n",ans2);
  return 0;
}