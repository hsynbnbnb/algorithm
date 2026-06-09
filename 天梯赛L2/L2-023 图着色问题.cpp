#include<bits/stdc++.h>
using namespace std;
vector<vector<int>>adj;
int v,e,k;
vector<int>visited;
int flag;
void dfs(int root,int color[]){
//	cout << "dfs at node: " << root << endl;//看看递归顺序是否正确 
	visited[root]=1;
//	if(adj[root][root+1]==1&&adj[root][root-1]==1){//判断相邻节点是否颜色相同 
//		if(color[root]==color[root+1]||color[root]==color[root-1]){
//			cout<<"test"<<endl;
//			flag=0;
//		} 
//	}
	for(int i=1;i<=v;i++){
		if(adj[root][i]==1&&color[root]==color[i]){
//			cout << "Conflict between node " << root << " and node " << i << endl; 测验发现这一段逻辑没问题->忽略特殊 情况，此处为颜色数量 
			flag=0;
		}
	}
	//继续向下遍历 
	for(int i=1;i<=v;i++){
		if(adj[root][i]==1&&visited[i]==0){
			dfs(i,color);
		}
	}
}
int main()
{
	cin>>v>>e>>k;
	adj=vector<vector<int>>(v+1,vector<int>(v+1,0));//干脆下标从1开始 
	while(e--){
		int x,y;
		cin>>x>>y;
		adj[x][y]=adj[y][x]=1;
	}
	int n;
	cin>>n;
	while(n--){
		visited=vector<int>(v+1,0);
		int color[505]={0};
		for(int i=1;i<=v;i++){
			cin>>color[i];
		}
		flag=1;
		unordered_map<int,int>mp;
		for(int p:color){
			mp[p]++;
		}
		if(mp.size()-1!=k){//颜色多了也不行，颜色少了也不行 
			flag=0;
		}
		for(int i=1;i<=v;i++){
			if(!visited[i]){
				dfs(i,color);
			}
		}
		if(flag){
			cout<<"Yes"<<endl;
		}else{
			cout<<"No"<<endl;
		}
	}
	return 0;
}
