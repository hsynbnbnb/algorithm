#include<bits/stdc++.h>
using namespace std;
string tran(string a){
	//toupper
	//tolower
	string ans="";
	for(int i=0;i<a.size();i++){
		ans+=tolower(a[i]);//ans = tolower(a[i]) + ans; 这句代码报错的原因是 类型不匹配 这样写没问题了 
	}

	return ans;
}
int main(){
	int m,n;
	cin>>m>>n;
	set<string>ct1;
	set<string>ct2;
	set<string>ct3;
	for(int i=0;i<m;i++){
		string b;
		cin>>b;
		ct1.insert(tran(b));
	}
	for(int i=0;i<n;i++){
		string b;
		cin>>b;
		ct2.insert(tran(b));
	}
	for(auto &a:ct1){
		ct3.insert(a);
	}
		for(auto &a:ct2){
		ct3.insert(a);
	}
	
	cout<<(ct1.size()+ct2.size()-ct3.size())<<endl;
	cout<<ct3.size()<<endl; 
	return 0;
}

