#include<bits/stdc++.h>
using namespace std;
 int n,m,a[105],cnt=0，mark[105][105];
 void dfs(int index,int sum){
 	if(sum==m){cnt++;//count 是 C++ 标准库中的一个函数名，把它用作变量名会引发命名冲突
	 return;}//当方案数较多时，cnt 可能会超出 int 类型的表示范围，进而导致结果出错。因此，需要在每次方案数增加时就进行取模操作。
	  if(sum>m||index>n){return ;
	 }
	 
 	else{
 		for(int i=0;i<=a[index];i++){////在 dfs 函数里，for 循环从 i = 1 开始枚举第 index 种花使用的盆数，这就意味着每种花都至少要使用 1 盆，从而遗漏了某些可以不使用该种花的合法方案。实际上，应该从 i = 0 开始枚举，这样就能考虑到不使用该种花的情况。
 	
 			dfs(index+1,sum+i);	
		 }
	 }
 }
int main()
{
 	cin>>n>>m;
 	for(int i=1;i<=n;i++){
 		cin>>a[i];
	 }
	 dfs(1,0);
cout<<cnt%(1000000+7);
return 0; }
//3 5
//3 4 4
//16  要多给ai几个例子调整，比直接让它比较题解快 


