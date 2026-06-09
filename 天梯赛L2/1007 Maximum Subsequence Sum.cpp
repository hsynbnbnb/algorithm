#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
//	int a[n];
	cin>>n;
	int a[n];
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
	int dp[n];
	dp[0]=a[0];
//	for(int i=1;i<n;i++){
//		dp[i]=max(dp[i-1],0)+a[i];
//	}
//学习边界写法 
	int start=0,end=0,temp=0;
	int mx=dp[0];
	for(int i=1;i<n;i++){
		if(dp[i-1]>=0){//max(dp[i-1],0)等效于这个写法，就可以记录下标了 
			dp[i]=dp[i-1]+a[i];
		}else{
			dp[i]=a[i];
			temp=i;//如果重新开始一个区间则记录当前下标 
		}
		if(dp[i]>mx){//如果最大值一直在更新，则不断更新右区间 
			mx=dp[i];
			start=temp;
			end=i;
		}
	}
	//特判全为负数的情况 
	if(mx<0){
		 cout << 0 << " " << a[0] << " " << a[n - 1] << endl;
	}else{
		cout<<mx<<" "<<a[start]<<" "<<a[end];
	}
	return 0;
}
