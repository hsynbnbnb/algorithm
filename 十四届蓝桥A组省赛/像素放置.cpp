#include<bits/stdc++.h>
using namespace std;
char grid[15][15];
vector<vector<char>>ans(15,vector<char>(15,'0'));
int dir[8][2]={{-1,0},{1,0},{0,1},{0,-1},{-1,-1},{-1,1},{1,1},{1,-1}};
bool dfs(vector<vector<char>>ans,int i,int j){
	for(auto p:dir){
		int x=i+p[0];
		int y=j+p[1];
		if(x<1||x>n||y<1||y>m) continue;
		ans[x][y]='1';
}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			cin>>grid[i][j];
		}
	}
		for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			if(grid[i][j]!='_') {
				dfs(ans,i,j);
				break;
			}
		}
			for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
		cout<<ans[i][j];
		}
	}
	}
	return 0;
}
