#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n,k;
	cin>>n>>k;
	vector<int>a(n+1);
	unordered_map<int,int>mp;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		mp[a[i]]=i;
	}
	sort(a.begin()+1,a.end(),greater<int>());
	for(int i=1;i<=n;i++){
	if(mp[a[i]]>=i)	k=k-(mp[a[i]]-i);
	else{
		cout<<-1<<" ";
		continue;
	}
		if(k>=0) cout<<a[i]<<" ";
		else cout<<-1<<" ";
	}
	return 0;
}
