#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n,k;
	cin>>n>>k;
	string s;
	cin>>s;
	unordered_map<string,int>mp;
	for(int i=0;i<=n-k;i++){
		string a=s.substr(i,k);
		if(mp.count(a)) continue;
		for(int j=0;j<=n-k;j++){
			string b=s.substr(j,k);
			if(a==b) {
				mp[a]++;			
			}
		}
		
	}
	long long ans=0;
	for(auto&p:mp){
		if(p.second>1){
			ans++;
		}
	}
	cout<<ans;
	return 0;
}
