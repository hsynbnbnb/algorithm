#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while(t--){
		int c;
		vector<int>a;
		unordered_map<int,int>mp;
		int flag=1;
		int flag1=1;
		while(cin>>c){
			if(c==-1) break;
			mp[c]++;
			if(mp[c]==2&&flag1){
				cout<<c<<'\n';
				flag=0;
				flag1=0;
			}
		}
		if(flag) cout<<"NONE"<<'\n';
	}
	return 0;
}
