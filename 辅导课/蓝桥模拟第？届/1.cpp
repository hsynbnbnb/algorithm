#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin>>n;
	vector<int>a;
	for(int i=0;i<n;i++){
		int x;
		cin>>x;
		a.push_back(x);
	}
	int k;
	cin>>k;
	int cnt=k;
	for(int i=0;i<n;){
		int j=i+cnt-1;
		if(j>n-1){
			for(int l=i;l<n;l++){
				cout<<a[l]<<" ";
			}
		}else{
		while(j>=i){
			cout<<a[j]<<" ";
			j--;
		}}
		i=i+cnt;
	}
	return 0;
}  
// 6 
//1 2 3 4 5 6
//3
//3 2 1  6 5 4
 
