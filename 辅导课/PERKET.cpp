#include<bits/stdc++.h>
using namespace std;
int ans=INT_MAX;
	int n;
	int a[15];
	int b[15];
void dfs(int s,int k,int i){
//	cout<<s<<" "<<k<<endl;
	if(i==n){
		
		ans=min(ans,abs(s-k));
		return;
	}
	dfs(s*a[i],k+b[i],i+1);
	dfs(s,k,i+1);
}
int main(){

	cin>>n;

	for(int i=0;i<n;i++){
		int x,y;
		cin>>x>>y;
		a[i]=x;
		b[i]=y;
	}
	dfs(1,0,0);
	if(n==1){
		ans=abs(a[0]-b[0]);
	}
	cout<<ans;
	return 0;
}
//4
//39 176253
//987 98723
//43 28736
//1 34256
// 28693

////#include<bits/stdc++.h>
//using namespace std;
//int ans=INT_MAX;
//	int n;
//		int a[15];
//	int b[15];
//void dfs(int s,int k,int i){
////	cout<<s<<" "<<k<<endl;
////初始情况必须选?->只有n=1的时候第一种情况必须选
//n>1时第一种情况可选可不选 
//如果都不选那不就炸了？->也就是说在i==n时，都不选就会有s==1,k==0的情况，那么答案肯定只返回1 
 
//	if(i==n){
//		ans=min(ans,abs(s-k));
//		return;
//	}
//	dfs(s*a[i],k+b[i],i+1);
//	if(s>1||k>0){
//	dfs(s,k,i+1);}
//}
//int main(){
//
//	cin>>n;
//
//	for(int i=0;i<n;i++){
//		int x,y;
//		cin>>x>>y;
//		a[i]=x;
//		b[i]=y;
//	}
//	dfs(1,0,0);
//	cout<<ans;
//	return 0;
//}
