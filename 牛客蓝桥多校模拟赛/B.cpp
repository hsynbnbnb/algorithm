#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	string s="";
	for(int i=0;i<2;i++){
		s=s+"2026";
	}
	int ans=0;
	for(int i=0;i<s.size();i++){
		for(int j=i+1;j<s.size();j++){
			for(int l=j+1;l<s.size();l++){
				int a=s[i]-'0';
				int b=s[j]-'0';
				int c=s[l]-'0';
				if((a+b+c)%6==0){
					ans=(ans+1)%mod;
				}
			}
		}
	}
	cout<<ans;
//	cout<<159780046;
	//符合条件的有 2 2 2   6 0 0  6 6 6   0 0 0  6 6 0 注意顺序不一定能
	//   
	return 0;
	//159780046
}
