#include<bits/stdc++.h>
using namespace std;//前缀整除数问题 
int flag=1;
int n;
long long a,b;
//bool dfs(int k,int cnt){
//	if(cnt==n){
//		return true;
//	}
//	else{
//		
//		dfs()
//	}
//	
//}
void dfs(long long k,int cnt){
	if(k%cnt!=0){
		return;
	}
	if(cnt==n&&k>=a&&k<=b){
		cout<<k<<endl;
		flag=0;
		return ;
	}
	for(int i=0;i<=9;i++){//从0开始遍历而不是1 
		
		dfs(k*10+i,cnt+1);
	}
}
int main()
{
	cin>>n>>a>>b;
	for(int i=1;i<=9;i++){//第一个数不能为0 
		dfs(i,1);
	}
	if(flag){
		cout<<"No Solution";
	}
	return 0;
 } //long long 表示到10的18次方 
// 你的代码运行时报 “段错误”（Segmentation Fault），主要原因是：
//递归层数太深，导致栈溢出（stack overflow）
