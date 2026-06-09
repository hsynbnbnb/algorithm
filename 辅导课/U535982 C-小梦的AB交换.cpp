#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		string a1="";
		string a2="";//构造两种串 a1:ABABAB   a2:BABABA
		for(int i=0;i<2*n;i++){
			if(i%2==0){
				a1+='A';
				a2+='B';
			}
			else{
				a1+='B';
				a2+='A';
			}
		}
		string a;
		cin>>a;
		int ans1=0;
		int ans2=0;
		for(int i=0;i<a.size();i++){
			if(a[i]!=a1[i]){
				ans1++;
			}
			if(a[i]!=a2[i]){
				ans2++;
			}
		}
		cout<<min(ans1,ans2)/2<<endl;
	}
	return 0;
}

