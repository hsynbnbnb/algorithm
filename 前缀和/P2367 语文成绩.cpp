#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,p,x,y,z,ans=999999;
	int a[1000005],d[1000005];
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		d[i]=a[i]-a[i-1];
	}
	for(int i=1;i<=p;i++){
		cin>>x>>y>>z;
		d[x]=d[x]+z;
		d[y+1]=d[y+1]-z;
	}
	for(int i=1;i<=n;i++){
     a[i]=a[i-1]+d[i];
     ans=min(ans,a[i]);
	}
	cout<<ans;
	return 0;
}
