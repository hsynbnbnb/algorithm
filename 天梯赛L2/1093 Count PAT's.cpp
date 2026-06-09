#include<bits/stdc++.h>
using namespace std;
const int mod=1000000007;
int main()
{
	string a;
	cin>>a;
	int n=a.size();
	int dp[100009][3]={0};
	for(int i=1;i<=n;i++){
		if(a[i-1]=='P'){
//			dp[i][0]++;	
		dp[i][0]=dp[i-1][0]+1;//×´Ì¬¼Ì³Ð 
		dp[i][1]=dp[i-1][1];
		dp[i][2]=dp[i-1][2];
		}
		else if(a[i-1]=='A'){
			dp[i][0]=dp[i-1][0];
			dp[i][2]=dp[i-1][2];
//			dp[i][1]+=dp[i][0]%mod;
		dp[i][1] = (dp[i-1][1] + dp[i-1][0]) % mod;
		}
		else if(a[i-1]=='T'){
			dp[i][0]=dp[i-1][0];
			dp[i][1]=dp[i-1][1];
			dp[i][2] = (dp[i-1][2] + dp[i-1][1]) % mod;
		}
	}
	cout<<dp[n][2]%mod;
	return 0;
}
