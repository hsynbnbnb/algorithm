#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,q;
	cin>>n>>q;
	int a[1005][1005]={0};//xoy
	int b[1005][1005]={0};//yoz
	int c[1005][1005]={0};//xoz
	int ans=0;
	while(q--){
		int x,y,z;
		cin>>x>>y>>z;
	//怎么表示当前面上挖空了并且可以放一个砖块呢
	a[x][y]++;
	b[y][z]++;
	c[x][z]++;
	if(a[x][y]>=n){
		ans++;
	} 
	if(b[y][z]>=n){
		ans++;
	} 
	if(c[x][z]>=n){
		ans++;
	} 
	cout<<ans<<endl;
	}
	return 0;
}
