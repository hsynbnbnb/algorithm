#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin>>n;
	vector<long long>a;
	for(int i=0;i<n;i++){
		int x;
		cin>>x;
		a.push_back(x);
	}
	vector<long long>left(a.size());
	vector<long long>right(a.size());
	left[0]=a[0];
	for(int i=1;i<n;i++){
		left[i]=max<long long>(left[i-1],0)+a[i];
	}//想清楚left[i]的定义，以a[i]结尾的最大区间和，也就说一定包含了a[i] 
	right[a.size()-1]=a[n-1];
	for(int i=n;i>=0;i--){
		right[i]=max<long long>(right[i+1],0)+a[i];
	}
	for(int i=0;i<n;i++){
		a[i]=left[i]+right[i]-a[i];
		cout<<a[i]<<" ";
	}
	return 0;
}
