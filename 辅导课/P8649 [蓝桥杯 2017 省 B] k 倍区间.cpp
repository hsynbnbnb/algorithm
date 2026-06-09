#include<bits/stdc++.h>
using namespace std;
int main(){
	vector<int>a;
	int n;
	cin>>n;
	int k;
	cin>>k;
	for(int i=0;i<n;i++){
		int x;
		cin>>x;
		a.push_back(x);
	}
	vector<long long>b;
	b.resize(n+1);
	b[0]=0;
	for(int i=0;i<n;i++){
		b[i+1]=b[i]+a[i];
	}
	long long ans=0;
	int cnt[k+1]={0};
	for(int i=0;i<n+1;i++){
		ans+=cnt[b[i]%k];
		cnt[b[i]%k]++;
	}
	cout<<ans;
	return 0;
}
