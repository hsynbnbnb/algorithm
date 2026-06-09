#include<bits/stdc++.h>
using namespace std;
vector<int>cnt[105];//相较于直接开二维数组vector<vector<int>>，动态记录每个非叶节点以及它的孩子（类似邻接表）的结构
	int ans[105]={0};//存放每一depth的无孩子的节点数 
	int n,m;
	int maxdepth=0;
void dfs(int depth,int curID){
		if(depth>maxdepth){
			maxdepth=depth;
		}
//		for(int i=0;i<){如何遍历当前节点的孩子呢？ 
//辨别当前是叶子节点呢? 看当前id里有没有存东西
		if(cnt[curID].size()>0){
		for(auto x:cnt[curID]){
		dfs(depth+1,x);}}
		else{
			ans[depth]++;
		}
}
int main()
{
	cin>>n>>m;	
	while(m--){
		int d,k;
		cin>>d>>k;
		for(int i=0;i<k;i++){
			int x;
			cin>>x;
			cnt[d].push_back(x);
		}
	}//存储节点到cnt里，构造邻接表
	dfs(1,1);
	for(int i=1;i<=maxdepth;i++){
		if(i>1){
			cout<<" ";
		}
		cout<<ans[i];
	}
	return 0;
 } 
