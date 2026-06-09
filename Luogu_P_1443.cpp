#include<bits/stdc++.h>
using namespace std;
int dist[405][405];
int visited[405][405];
int dir[8][2]={{2,1},{1,2},{-1,2},{-2,1},{-1,-2},{-2,-1},{1,-2},{2,-1}};
int main(){
    for(int i=0;i<405;i++){
        for(int j=0;j<405;j++){
            dist[i][j]=-1;
            visited[i][j]=0;
        }
    }
    int n,m,x,y;
    cin>>n>>m>>x>>y;
    queue<pair<int,int>>q;
    q.push({x,y});
    visited[x][y]=1;
    dist[x][y]=0;
    while(!q.empty()){
        auto it=q.front();
        q.pop();
        for(auto&d:dir){
            int x1=it.first+d[0];
            int y1=it.second+d[1];
            if(x1>=1&&x1<=n&&y1>=1&&y1<=m&&!visited[x1][y1]){
                dist[x1][y1]=dist[it.first][it.second]+1;
                visited[x1][y1]=1;
                q.push({x1,y1});
            }
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cout<<dist[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}//时间复杂度为o(n*m);