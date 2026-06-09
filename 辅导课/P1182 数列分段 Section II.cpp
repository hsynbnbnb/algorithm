#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,m;
	cin>>n>>m;
	vector<int>a;
	for(int i=0;i<n;i++){
//		cin>>a[i];si xun huan 
		int x;
		cin>>x;
		a.push_back(x);
	}
	 
int low=*max_element(a.begin(),a.end());
int up=accumulate(a.begin(),a.end(),0);
int sum=0;
//for(int i=0;i<n;i++){
//	  sum+=
//}
int ans=INT_MAX;
for(int j=low;j<=up;j++){
	int sum=0;
	int cnt=0;
	for(int i=0;i<n;i++){
		sum+=a[i];
		if(sum>j){
			i--;
			sum=0;
			cnt++;
		}
	}
	cnt++;
	if(cnt==m){
		ans=min(ans,sum);
	}
}cout<<ans;
	return 0;
}
//暴力关键：找到答案区间  
//问题:遍历m来分段？ 显然不行 
