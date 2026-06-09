#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while(t--){
		int c;
		vector<int>a;
		set<tuple<int,int,int>>mp;
		int flag=1;
		while(cin>>c){
			if(c==-1) break;
			a.push_back(c);
		}
		for(int i=2;i<a.size();i++){
			int x1=a[i-2];
			int x2=a[i-1];
			int x3=a[i];
			mp.insert({x1,x2,x3});
		}
		int cnt=0;
		for(auto&p:mp){
			auto[x,y,z]=p;
			for(int i=2;i<a.size();i++){
				if(a[i-2]==x&&a[i-1]==y&&a[i]==z) cnt++;
				if(cnt==2){
					cout<<x<<" "<<y<<" "<<z<<'\n';
					flag=0;
					break;
				}
			}
		}
		if(flag) cout<<"NONE"<<'\n';
	}
	return 0;
}
