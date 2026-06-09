#include<bits/stdc++.h>
using namespace std;
vector<int>a;
int ans=0;
//void cnt(int i,int j){
//	int len=j-i+1;
//	int mn=*min_element(a.begin()+i,a.begin()+j+1);//o(n) 
//	int mx=*max_element(a.begin()+i,a.begin()+j+1);
////	for(int x=i;x<=j;x++){
////		if(a[i]>mx){
////			mx=a[i];
////		}
////		if(a[i]<mn){
////			mn=a[i];
////		}
////	}
//	if(len==mx-mn+1){
//		ans++;
////		cout<<i<<" "<<j<<mx<<" "<<mn<<endl;
//	}
//
//}
int main(){
	int n;
	cin>>n;
	for(int i=0;i<n;i++){
		int x;
		cin>>x;
		a.push_back(x);
	}
	for(int i=0;i<n;i++){
		int mx=INT_MIN;
		int mn=INT_MAX;
		for(int j=i;j<n;j++){
			mx=max(mx,a[j]);
			mn=min(mn,a[j]);
			if(mx-mn+1==j-i+1){
				ans++;
			}
		}
	}
	cout<<ans;
	return 0;
}
