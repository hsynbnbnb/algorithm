#include<bits/stdc++.h>
using namespace std;
int main()
{
	set<long long>mp;
	int n1;
	cin>>n1;
	while(n1--){
		long long x;
		cin>>x;
		mp.insert(x);
	}
	int n2;
	cin>>n2;
	while(n2--){
		long long y;
		cin>>y;
		mp.insert(y);
	}
//	int n=mp.size();
//	cout<<mp[n/2];
	int n=mp.size();
	int	 cnt=0;
	for(long long x:mp){
		cnt++;
		if(cnt==(n-1)/2+1){
			cout<<x;
			break;
		}
	}
	return 0;
}
