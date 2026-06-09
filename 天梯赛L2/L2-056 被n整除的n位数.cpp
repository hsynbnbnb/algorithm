#include<bits/stdc++.h>
using namespace std;
int flag=1;
bool dfs(int k,int n){
	string a=to_string(k);
	long long sum=0;
	int cnt=1;
	for(int i=0;i<a.size();i++){
		int x=a[i]-'0';
		sum=sum*10+x;
		if(sum%cnt!=0){
			return false;
		}
		if(cnt==n){
			break;
		}
		cnt++;	
	}
	flag=0;
	return true;
	
}
int main()
{
	int n;
	long long a,b;
	cin>>n>>a>>b;
	for(long long i=a;i<=b;i++){
		if(dfs(i,n)){
			cout<<i<<endl;
		}
	}
	if(flag){
		cout<<"No Solution";
	}
	return 0;
 } //long long 表示到10的18次方 
