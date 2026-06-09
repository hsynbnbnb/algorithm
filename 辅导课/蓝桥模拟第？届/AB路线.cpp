#include <bits/stdc++.h>
using namespace std;
  int n,m,k;
vector<vector<char>>grid;
int ans=INT_MAX;
int dir[4][2]={{0,1},{0,-1},{1,0},{-1,0}};
vector<vector<int>>visited;
void dfs(int i,int j,int step,int cntA,int cntB){
    if(i>n-1||i<0||j>m-1||j<0||visited[i][j]||cntA>k||cntB>k){
          cout<<" test1";
        return;
    }
    if(i==n-1&&j==m-1){
        ans=min(ans,step);
        cout<<" test2";
        return;
    }
    visited[i][j]=1;
    for(auto &p:dir){
        int x=i+p[0];
        int y=j+p[1];
        cout<<" test3";
        if(grid[x][y]=='A'&&grid[i][j]=='A'&&cntA<=k){  
        dfs(x,y,step+1,cntA+1,cntB);
    }
        else if(grid[x][y]=='B'&&grid[i][j]=='B'&&cntB<=k) {
        dfs(x,y,step+1,cntA,cntB+1);
            }
        else if(grid[x][y]=='A'&&grid[i][j]=='B'&&cntB==k) {
        dfs(x,y,step+1,cntA+1,0);
            }
        else if(grid[x][y]=='B'&&grid[i][j]=='A'&&cntA==k) {
        dfs(x,y,step+1,0,cntB+1);
            }
    }
     visited[i][j]=0;
}
int main()
{
  cin>>n>>m>>k;
 grid=vector<vector<char>>(n,vector<char>(m));
 visited=vector<vector<int>>(n,vector<int>(m,0));
  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        cin>>grid[i][j];
    }
  }
  if(k==1){
    cout<<-1;
    return 0;
  }
    // cout<<" test5";//dfs卡死导致test5输出不出来，懂？
    dfs(0,0,0,1,0);
    cout<<ans;
  return 0;
}