#include<bits/stdc++.h>
using namespace std;
int main()
{
	map<pair<int,int>,string>mp1;
	int n;
	cin>>n;
	while(n--){
		int x1,x2;
		cin>>x1>>x2;
		string a;
//		cin>>a;
getline(cin,a);
		mp1[{x1,x2}]=a;
	}
	int m;
	cin>>m;
	while(m--){
		int l1,l2;
		cin>>l1>>l2;
		if(mp1[{l1,l2}]=="0"){
			cout<<endl;
		}
		else if(mp1[{l1,l2}].size()==0){
			cout<<"0";
		}
		else{
			string x=mp1[{l1,l2}];
			for(int i=0;i<x.size();i++){
				if((x[i]>='0'&&x[i]<='9')||(x[i]>='a'&&x[i]<='z')||(x[i]>='A'&&x[i]<='Z')){
					cout<<x[i];
				}
				else if(x[i]=='#'){
					cout<<endl;
				}
			}
		}
	}
	return 0;
}
