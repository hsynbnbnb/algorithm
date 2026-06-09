#include<bits/stdc++.h>
using namespace std;
int n,m,s,k;
int ans=0;
int dfs(vector<vector<int>>grid,int x,int y){
	if(x<0||x>=n-1||y<0||y>m-1||visited[x][y]==0||ans<0){
		return ans;
	}
	if(ans>=k){
		ans=k;
	}
	else{
		ans+=grid[x][y];
		dfs(grid,x+1,y);
		dfs(grid,x,y-1);
		dfs(grid,x,y+1);
	}
}
int main()
{
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m>>s>>k;
		vector<vector<int>>visited(n,vector<int>(m,0));
		vector<vector<int>>grid(n,vector<int>(m,0));
		for(int i=0;i<n;i++){
			for(int j=0;j<m;j++){
				cin>>grid[i][j];
			}
		}
		for(int j=0;j<m;j++){
			int temp,res=-1;
		temp=dfs(grid,0,j);
		if(temp>res){
			res=temp;
		}
		}
		cout<<res<<endl;
	}
	return 0;
}
