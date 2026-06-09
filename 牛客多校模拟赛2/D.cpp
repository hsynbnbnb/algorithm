#include<bits/stdc++.h>
using namespace std;
long long ans=0;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	string s;
	cin>>s;
	int n=s.size();
	for(int i=0;i<n;i++){
		if(s[i]=='('){
			long long sum=0;
			int num=0;
			int ok=0;//表示当前括号里有. 
			int oknum=0;//表示当前括号里有数字 
			for(int j=i+1;j<n;j++){
				if(s[j]==')'){
				if(ok&&oknum)ans=max(ans,sum);
					break;	
				}
				if(isdigit(s[j])){
					num=num*10+(s[j]-'0');
					oknum=1;
				}else if(s[j]=='.'){
					sum+=num;
					ok=1;
					num=0;
				}else if(s[j]=='('){
					break;
				}
			}
		}
	}
	cout<<ans;
	return 0;
}
