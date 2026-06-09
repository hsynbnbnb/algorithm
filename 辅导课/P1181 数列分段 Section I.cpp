#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,m;
	cin>>n>>m;
	vector<int>a;
	for(int i=0;i<n;i++){
//		cin>>a[i];si xun huan 
		int x;
		cin>>x;
		a.push_back(x);
	}
	int sum=0;
	int cnt=0;
	for(int i=0;i<n;i++){
		sum+=a[i];
		if(sum>m){
			sum=0;
			i--;
			cnt++;
		}
	}
	cnt++;
	cout<<cnt;
	return 0;
}
