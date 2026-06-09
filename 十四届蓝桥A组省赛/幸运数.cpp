#include<bits/stdc++.h>
using namespace std;
bool luck(int x){
	string b=to_string(x);
	int n=b.size();
	if(n%2!=0)return false;
	int a1=0,b1=0;
	for(int i=0;i<n/2;i++){
		a1+=b[i]-'0';
	}
	for(int i=n/2;i<n;i++){
		b1+=b[i]-'0';
	}
	if(a1==b1) return true;
	else return false;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int ans=0;
	for(int i=1;i<=100000000;i++){
		if(luck(i)){
			ans++;
		}
	}
	cout<<ans;
	return 0;
}
