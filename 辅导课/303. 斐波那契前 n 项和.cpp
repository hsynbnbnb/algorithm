#include<bits/stdc++.h>
using namespace std;
int main()
{
	int x1=1;
	int x2=1;
	int n,m;
	cin>>n>>m;
	int x3=0;
	int sum=x1+x2;
	for(int i=3;i<=n;i++){
		x3=x1+x2;
		x1=x2;
		x2=x3;
		sum+=x3;
	}
	cout<<sum;
	return 0;
}
