#include<bits/stdc++.h>
using namespace std;
int bar[10][10];
int visited[10][10];
int ans=0;
 int n,m,t;
 int sx,sy,fx,fy;
int dir[4][2]={{-1,0},{1,0},{0,1},{0,-1}};
void dfs(int x,int y){
    // cout<<x<<" "<<y<<endl;
    if(x==fx&&y==fy){
        ans++;
        return;
    }
    visited[x][y]=1;
    for(auto&d:dir){
        int x1=x+d[0];
        int y1=y+d[1];
        if(x1>=1&&x1<=n&&y1>=1&&y1<=m&&!visited[x1][y1]&&!bar[x1][y1]){
                dfs(x1,y1);
        }
    }
    visited[x][y]=0;
}
int main(){
    cin>>n>>m>>t;
    cin>>sx>>sy>>fx>>fy;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            bar[i][j]=0;
            visited[i][j]=0;
        }
    }
    while(t--){
        int x,y;
        cin>>x>>y;
        bar[x][y]=1;
    }
    dfs(sx,sy);
    //  for(int i=1;i<=n;i++){
    //     for(int j=1;j<=m;j++){
    //         cout<<bar[i][j];
    //     }
    //     cout<<endl;
    // }
    cout<<ans;
    return 0;
}