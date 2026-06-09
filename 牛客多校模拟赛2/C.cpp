#include<bits/stdc++.h>
using namespace std;
int n;
bool cmp(string &a,string&b){
	int cnta[26]={0};
	int cntb[26]={0};
	for(int i=0;i<a.size();i++){
		cnta[a[i]-'a']++;	
	}
	for(int i=0;i<b.size();i++){
		cntb[b[i]-'a']++;	
	}
	for(int i=0;i<26;i++){
		if(cnta[i]!=cntb[i]){
			return cnta[i]>cntb[i]; 
		}
	}
	return a<b;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
//	set<string>s;
//	for(int i=0;i<n;i++){
//		string a;
//		cin>>a;
//		s.insert(a);
//	}
//	for(auto p=s.rbegin();p!=s.rend();p--){
//		cout<<*p<<" ";
//	}
vector<string>s;
for(int i=0;i<n;i++){
	string a;
	cin>>a;
	s.push_back(a);
}
sort(s.begin(),s.end(),cmp);
for(int i=0;i<n;i++){
	cout<<s[i]<<" ";
}
	return 0;
}
