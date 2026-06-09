# include <bits/stdc++.h>
using namespace std;
int n,ans=1000000000;
int s[50],b[50];
void f(int sd,int kd,int step)
{
if(step==n) //深搜 需要找到最小 所以需要记录
{
int tmp=abs(sd-kd); //计算绝对值
if(tmp<ans&&!(kd==0&&sd==1)) //当找到差的绝对值 更小的了 需要赋值
//还要排除苦读为0--- 即为一种也没选
{
ans=tmp;
}
return ;
}
step++;
f(sd*s[step],kd+b[step],step);
f(sd,kd,step);
}
int main()
{
cin>>n;
for(int i=1;i<=n;i++)
{
cin>>s[i]>>b[i];
}
f(1,0,0);
cout<<ans;
}
