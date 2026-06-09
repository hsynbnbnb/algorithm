#include <iostream>
#include <cmath>
#include <cstdio>
using namespace std;
struct node
{
	int t,x,y;
}mou[10005];
int n,m,ans=-1e9,dp[10005];
int main()
{
	scanf("%d%d",&n,&m); // n 其实没啥用 
	for(int i=1;i<=m;i++)
	{
		scanf("%d%d%d",&mou[i].t,&mou[i].x,&mou[i].y);
	}
	for(int i=1;i<=m;i++)
	{
		dp[i]=1; // 以第 i 只鼹鼠结尾的打鼹鼠序列 
		for(int j=1;j<i;j++) // 枚举前面的鼹鼠 
		{
			int ddx=abs(mou[i].x-mou[j].x);
			int ddy=abs(mou[i].y-mou[j].y);
			int len=ddx+ddy;            // 距离 
			int time=mou[i].t-mou[j].t; // 可用时间 
			if(time>=len) // 走得到 
			{
				dp[i]=max(dp[i],dp[j]+1); // 接上去 
			}
		}
		ans=max(ans,dp[i]); // 求解答案 
	}
	printf("%d\n",ans); 
	return 0;
}
