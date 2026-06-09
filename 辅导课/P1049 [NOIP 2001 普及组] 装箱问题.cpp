//#include<bits/stdc++.h>
//using namespace std;
//int main()
//{
//	int v,n;
//	cin>>v>>n;
//	vector<int>a(n);
//	for(int i=0;i<n;i++){
//		cin>>a[i];
//	}
//	vector<vector<int>>dp(n+1,vector<int>(v+1,));
//	for(int i=0;i<n;i++){
//		for(int j=0;j<=v;j++){
//			dp[i+1][j]=min(dp[i][j],dp[i][j-a[i]])
//		}
//	}
// } 
// 
// //dfs(i,j)表示前i个物品，当前背包容量为j的最小剩余背包容量
// //dfs(i,j)=min(dfs(i-1,j),dfs(i-1,j-a[i])+a[i])
// //dfs(-1,0)为0, dfs(-1,j>0)为j 

//使得箱子剩余空间最小->找出最大体积???? 把体积当做价值

#include<bits/stdc++.h>
using namespace std;
int main()
{
	int v,n;
	cin>>v>>n;
	vector<int>a(n);
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
//	vector<vector<int>>dp(n+1,vector<int>(v+1,INT_MAX/2));
//	dp[0][0]=0;题目不同，初始化也不同
 vector<vector<int>>dp(n+1,vector<int>(v+1,0));
	for(int i=0;i<n;i++){
		for(int j=0;j<=v;j++){
			if(j<a[i]){
				dp[i+1][j]=dp[i][j];				
			}else{
				dp[i+1][j]=max(dp[i][j],dp[i][j-a[i]]+a[i]);
			}
		}
	}
	cout<<v-dp[n][v]<<endl;
 return 0;}
 
