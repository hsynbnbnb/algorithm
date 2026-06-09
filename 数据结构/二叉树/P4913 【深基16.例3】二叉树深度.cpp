#include<bits/stdc++.h>
using namespace std;
struct a{
	int l,r;
}a[1000000];
int Max=-1;
void dfs( int id,int step){
	if(id==0){
		Max=max(Max,step);//左右分支互相比较选最大 
		return ;
	}else{
		step++;
		dfs(a[id].l,step); //你要根据当前节点 id 的左右子节点信息进行递归，而不是根据 step.a[step].l
		dfs(a[id].r,step);//左边输入的数不一定是递增加1的 
	}
}
int main()
{
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i].l>>a[i].r;
	}
	dfs(1,0);
	cout<<Max;
	return 0;
}
