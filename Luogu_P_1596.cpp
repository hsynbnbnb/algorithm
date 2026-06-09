#include<bits/stdc++.h>
using namespace std;
char a[105][105];
int visited[105][105];
   int n;
    int m;
int dir[8][2]={{-1,0},{1,0},{0,1},{0,-1},{1,1},{-1,1},{1,-1},{-1,-1}};
void dfs(int x,int y){
    visited[x][y]=1;
    for(auto &d:dir){
        int x1=x+d[0];
        int y1=y+d[1];
        if(!visited[x1][y1]&&x1>=0&&x1<n&&y1>=0&&y1<m&&a[x1][y1]=='W'){
                dfs(x1,y1);
        }
    }
}
int main(){ 
    cin>>n>>m;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
            visited[i][j]=0;
        }
    }
    int ans=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
           if(a[i][j]=='W'&&!visited[i][j]){
            dfs(i,j);
            ans++;
           }
        }
    }
  
    cout<<ans;
    return 0;
}