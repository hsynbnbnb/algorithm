#include<bits/stdc++.h>
using namespace std;
int main()
{
	int a[100005],s[100005];
	int n,i=1,l,r,m;
	cin>>n;
	while(n--){
		cin>>a[i];
	s[i]=s[i-1]+a[i];
	i++;}
	cin>>m;
	for(int k=0;k<m;k++){
		cin>>l>>r;
		cout<<s[r]-s[l-1]<<endl;
	} 
	return 0;
}


