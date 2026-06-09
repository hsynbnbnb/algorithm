#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	vector<int>a;
	while(t--){
		int n;
		cin>>n;
//		a.resize(n);
		a.clear();
		for(int i=0;i<n;i++){
			int y;
			cin>>y;
			a.push_back(y);
		}	
		int x;
		cin>>x;
			if(n==1){
			if(a[0]==x){
			  cout << (a[0] == x ? "YES" : "NO") << endl;	
			}	continue;
		}
		int mn=min(a[1],a[0]);
		int mx=max(a[1],a[0]);
		for(int i=2;i<n;i++){
			mx=max(mx,a[i]);
			mn=min(mn,a[i]);
		}
		if(x>=mn&&x<=mx){
			cout<<"YES"<<endl;
		}else{
		
			cout<<"NO"<<endl;
		}
	}
	return 0;
}
