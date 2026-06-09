#include<bits/stdc++.h>
using namespace std;
int main(){
	string s;
	cin>>s;
	int n;
	cin>>n;
	unordered_set<string>st;
	int sum=0;
	int cnt;
	for(int i=0;i<n;i++){
		string b;
		cin>>b;
		cnt=b.size();
		sum+=cnt;
		st.insert(b);	
	}
	if(sum==s.size()){
		cout<<0;
		return 0;
	}
	for(int i=0;i<s.size()-sum;i++){
		int flag=1;
		for(int j=i;j<i+sum&&j+cnt<s.size();j+=cnt){
			string k=s.substr(j,cnt);
			auto it=st.find(k);
			if(it==st.end()){//如果都没找到 就不能打印 
				flag=0;
			}
		}
		if(flag){
			cout<<i<<" ";
		}
	}
	return 0;
} 
