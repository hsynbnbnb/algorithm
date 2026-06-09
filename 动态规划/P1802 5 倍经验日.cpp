#include<bits/stdc++.h>
using namespace std;
int main(){
long long dp[10005][10005],t[1005],v[1005],lost[1005];	
int tot, m, ans = 0;
cin >> m >> tot;
 for(int i = 1; i <= m; i++){
 	cin>>lost[i]>>v[i]>>t[i];	
 }
 for(int i = 1; i <=m; i++){
 for(int j=0;j<=tot;j++){
 	if(j<t[i]){//判断条件 
 		dp[i][j]=dp[i-1][j]+lost[i];//出现i-1决定了i从1开始 
	 }else{
	 	dp[i][j]=max(dp[i - 1][j]+lost[i], dp[i - 1][j - t[i]] + v[i]);//比较大小 
            }
	 
 }}cout<<dp[m][tot]*5;
 return 0;}
 //两处lost[i]是此题的关键 
