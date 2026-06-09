#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n,m;
	cin>>n>>m;
	vector<int>a(n);
	for(int i=0;i<n;i++) cin>>a[i];
	sort(a.begin(),a.end(),greater<int>());
	long long ans=0;
	long double sum=0;
	int flag=1;
	for(int i=0;i<n;i++){
		if(sum+a[i]<m){
			sum+=a[i];
		}else if(sum+a[i]>m){
			sum+=1.0*a[i]/2;
			ans++;
		}
		if(sum==m||(fabs(sum-m)<1e-9)){
			flag=0;
			break;
		}
			
	}
	if(flag) cout<<-1;
	else cout<<ans;
	return 0;
}
