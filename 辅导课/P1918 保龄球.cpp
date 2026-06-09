#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin>>n;
	unordered_map<int,int>mp;
	for(int i=0;i<n;i++){
		int x;
		cin>>x;
		mp[x]=i;
	}
	int t;
	cin>>t;
	while(t--){
		int b;
		cin>>b;
		int ans=0;
		auto it=mp.find(b);
		if(it!=mp.end()){
			ans=it->second;
		}
		cout<<ans<<endl;
	}
	return 0;
}
