#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,p,x,y,z,ans=-1;
	int a[10000].d[10000];
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		d[i]=a[i]-a[i-1];
	}
	for(int i=1;i<=p;i++){
		cin>>x>>y>>z;
		d[x]=d[x]+z;
		d[y]=d[y]+z;
	}
	for(int i=1;i<=n;i++){
		ans=min(ans,d[i]);
	}
	cout<<ans;
	return 0;
}
