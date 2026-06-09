#include<bits/stdc++.h>
using namespace std;
int dir[4][2]={{-1,0},{1,0},{0,-1},{0,1}};
int ans=-1;
	int n,m;
//	vector<vector<int>>a(n,vector<int>(m,0));
//vector<vector<int>>visited(n,vector<int>(m,0));初始化问题 
vector<vector<int>>a;
vector<vector<int>>visited;
void dfs(int x,int y,int cnt){
	if(x<0||y<0||x>n-1||y>m-1||visited[x][y]){
		return ;
	}
	if(a[x][y]==1){
		ans=max(ans,cnt);
		return ;
	}
	visited[x][y]=1;
	for(auto &p:dir){
		int i=p[0];
		int j=p[1];
		int nx = x + i;
		int ny = y + j;
		if(nx >= 0 && nx < n && ny >= 0 && ny < m &&a[nx][ny]<a[x][y]){
		dfs(x+i,y+j,cnt+1);}
	}
	visited[x][y]=0;
	
}
int main()
{
	cin>>n>>m;
	a=vector<vector<int>>(n,vector<int>(m,0));
	visited=vector<vector<int>>(n,vector<int>(m,0));
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cin>>a[i][j];
		}
	}
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			dfs(i,j,1);
		}
	}
	cout<<ans;
	return 0;
}
