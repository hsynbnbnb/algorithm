#include<bits/stdc++.h>
using namespace std;
struct hh{
	int l;
	int r;
	int value;
	int father;
}t[105];
int s[105]={0},ans,k=999999;
int sum;
void dfs(int step,int pos){
	sum+=t[pos].value*step;//忘记乘以step了我就是这个step有什么用 
	int fa=t[pos].father,l=t[pos].l,r=t[pos].r;
	if(fa&&s[fa]==0){
		s[fa]=1;
		dfs(step+1,fa);
		s[fa]=0;
	}
	if(l&&s[l]==0){
		s[l]=1;
		dfs(step+1,l);
		s[l]=0;
	}
	if(r&&s[r]==0){
		s[r]=1;
		dfs(step+1,r);
		s[r]=0;
	}	
}
int main()
{
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>t[i].value>>t[i].l>>t[i].r;
		t[t[i].l].father=i;
		t[t[i].r].father=i;
	}
	for(int i=1;i<=n;i++){sum=0;
		s[i]=1;
		dfs(0,i);
		s[i]=0;
		k=min(sum,k);
	}//返回时标记搜索值为0是在每个dfs中添加还是在上面这个for中每次根节点dfs为0呢 都对的哈 
	cout<<k;
	return 0;
}

