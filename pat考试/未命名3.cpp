#include<bits/stdc++.h>
using namespace std;
vector<vector<int>>adj;
vector<int>visited;
	int n,m,k;
	int mn;
void dfs1(int root,int end,int time){
	visited[root]=1;
	if(root==end){
		if(time<mn){
			mn=time;
		}
		visited[root]=0;
	}
	for(int i=1;i<=n;i++){
		if(adj[root][i]!=0&&!visited[i]){
			dfs1(i,end,time+adj[root][i]);
		}
	}
	visited[root]=0;
}
int main()
{
	cin>>n>>m>>k;
	adj=vector<vector<int>>(n+1,vector<int>(n+1,0));
	visited=vector<int>(n,0);
	while(m--){
		int x1,x2,x3;
		cin>>x1>>x2>>x3;
		adj[x1][x2]=x3;
		adj[x2][x1]=x3;
	}
	while(k--){
		int a1,a2;
		cin>>a1>>a2;
		mn=INT_MAX;
		dfs1(a1,a2,0);
		cout<<mn<<" "<<mn+1<<endl;
	}
	return 0;
}
