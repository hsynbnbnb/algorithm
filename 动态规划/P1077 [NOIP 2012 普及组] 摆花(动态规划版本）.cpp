#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,m;
	cin>>n>>m;
	int a[105],dp[105][105];
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	dp[0][0]=1;//一朵花都不选也算一种方案 
	for(int i=1;i<=n;i++){
		for(int j=0;j<=m;j++){
			for(int k=0;k<=min(j,a[i]);k++){//这里可以优化一下 
				dp[i][j]=(dp[i][j]+dp[i-1][j-k])%(1000007);
			}
		}
	}cout<<dp[n][m]<<endl;
	return 0;
}
// no matching function for call to 'max(int)' 忘记max另一个元素 
//此题目是完全背包？  就是01背包的物品是直接放进去的，而这里是每个物品从0到a【i】放
//此题目不需要比较能不能放得下 
