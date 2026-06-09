#include<bits/stdc++.h>
using namespace std;
	vector<int>a;
		int n,k;//把n,k定义在外面从而不需要再dfs里加k了 
//void dfs(int n,int k,int sum){
//	if(n==0){
//		if(sum%k==0){
//			if(temp<sum){
//				temp=sum;
//			}
//		}
//		return;
//	}
// 	dfs(n-1,k,sum+a[n]);
// 	dfs(n-1,k,sum);
//}
vector<vector<int>>memo;
int dfs(int n,int sum){
	if(n==0){
	return (sum%k==0)?sum:INT_MIN;//如果不符合条件则直接设置为最小值，这样取max的时候相当于不取这个节点了 
	}
	int &res=memo[n][sum];//问题是这个sum值太大了占空间怎么优化
	//你这个int dfs实质和上面的void dfs思路一样，只是为了方便记忆化你才改为int 的，实际上你这个dfs的值没有含义，不符合平常背包的类型，但也不算错 
	if(res!=-1){
		return res;
	}
 	return res=max(dfs(n-1,sum+a[n]),dfs(n-1,sum));
}
//更像是把 动态规划（正推）的状态转移方程,我怎么没想到从背包容量往前推呢?不管了都差不多 
int main()
{

	cin>>n>>k;
	a.resize(n+1,0);
	int m=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		m+=a[i];
	}
	memo=vector<vector<int>>(n+1,vector<int>(k,-1));
	cout<<dfs(n,0);
	return 0;
} 
//记忆化搜索有函数栈开销，一般不如递推公式 
