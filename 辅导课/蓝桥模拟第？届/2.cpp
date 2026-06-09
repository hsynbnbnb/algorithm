#include<bits/stdc++.h>
using namespace std;
vector<int>a;
	int n,m;
bool check(int x){
	int cnt=1;
	int last=0;
	for(int i=0;i<n;i++){
		if(a[i]-a[last]>x){
			cnt++;
			last=i;
		}
	}
	return cnt<=m&&(a[n-1]-a[last]<=x);
}
int main(){

	cin>>n>>m;
	for(int i=0;i<n;i++){
		int x;
		cin>>x;
		a.push_back(x);
	}
	int left=-1;
	int right=a[n-1]-a[0]+1;
	while(left+1<right){
		int mid=(right-left)/2+left;
		if(check(mid)){
			left=mid;
		}else{
			right=mid;
		}
	}
	cout<<left;
	return 0;
}
