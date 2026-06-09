#include<bits/stdc++.h>
using namespace std;
	vector<int>a;
		int n,m;
bool check(long long x){
	long long sum=0;
	int cnt=0;
	for(int i=0;i<n;i++){
		sum+=a[i];
		if(sum>x){
			i--;
			sum=0;
			cnt++;
		}
	}
	cnt++;
	return cnt<=m?true:false;
}
int main(){
	cin>>n>>m;
	for(int i=0;i<n;i++){
//		cin>>a[i];si xun huan 
		int x;
		cin>>x;
		a.push_back(x);
	}
long long low=*max_element(a.begin(),a.end())-1;
long long up=accumulate(a.begin(),a.end(),0);
// int sum=0;
//for(int i=0;i<n;i++){
//	  sum+=
//}
// int ans=INT_MAX;
// for(int j=low;j<=up;j++){
// 	int sum=0;
// 	int cnt=0;
// 	for(int i=0;i<n;i++){
// 		sum+=a[i];
// 		if(sum>j){
// 			i--;
// 			sum=0;
// 			cnt++;
// 		}
// 	}
// 	cnt++;
// 	if(cnt==m){
// 		ans=min(ans,sum);
// 	}
// }cout<<ans;
long long  left=low;
long long right = up;
while(left+1<right){
	long long mid=(right-left)/2+left;
	if(check(mid)){
		right=mid;
	}
	else{
		left=mid;
	}
}
cout<<right;
	return 0;
}
//�����ؼ����ҵ�������  
//����:����m���ֶΣ� ��Ȼ���� 
