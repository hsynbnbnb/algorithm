#include<bits/stdc++.h>
using namespace std;
int dir[4][2]={{-1,0},{1,0},{0,-1},{0,1}};
int ans=-1;
	int n,m;
//	vector<vector<int>>a(n,vector<int>(m,0));
//vector<vector<int>>visited(n,vector<int>(m,0));
vector<vector<int>>a;
vector<vector<int>>memo;
int dfs(int x,int y){
//	if(x<0||y<0||x>n-1||y>m-1||visited[x][y]){
//		return ;
//	}这里不需要用visited判断会不会回走了 a[nx][ny]<a[x][y]已经说明 
	
	int &res=memo[x][y];
	if(res!=-1){
		return res;
	}
	res=1;
	for(auto &p:dir){
		int i=p[0];
		int j=p[1];
		int nx = x + i;
		int ny = y + j;
		if(nx >= 0 && nx < n && ny >= 0 && ny < m &&a[nx][ny]<a[x][y]){
		res=max(dfs(nx,ny)+1,res);}
	}
	return res;
	
}
int main()
{
	cin>>n>>m;
	a=vector<vector<int>>(n,vector<int>(m,0));
	memo=vector<vector<int>>(n,vector<int>(m,-1));
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cin>>a[i][j];
		}
	}
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
		ans=max(ans,dfs(i,j));
		}
	}
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cout<<memo[i][j]<<" ";
		}
		cout<<endl;
	}
	cout<<ans;
	return 0;
}