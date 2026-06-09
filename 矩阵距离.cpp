#include<bits/stdc++.h>
using namespace std;
int grid[1005][1005];
// int vis[1005][1005]; 用dist==-1来代替vis
int dist[1005][1005];
int n,m;
int dir[4][2]={{-1,0},{1,0},{0,1},{0,-1}};
void bfs(){
    queue<pair<int,int>>q;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]==1){
                dist[i][j]=0;
                q.push({i,j});
            }
        }
    }
    while(!q.empty()){
        int k=q.size();
        for(int i=0;i<k;i++){
            int x=q.front().first;
            int y=q.front().second;
            q.pop();
            for(auto&p:dir){
                int x1=x+p[0];
                int y1=y+p[1];
                if(dist[x1][y1]==-1&&x1>=0&&x1<n&&y1>=0&&y1<m){
                    dist[x1][y1]=dist[x][y]+1;
                    q.push({x1,y1});
                }
            }
        }
    }
}
int main(){
    cin>>n>>m;
    for(int i=0;i<n;i++){
        string line;
        cin>>line;
        for(int j=0;j<m;j++){
            grid[i][j]=line[j]-'0';
        }
    }
    memset(dist,-1,sizeof(dist));
    bfs();
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<dist[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
//直接把起点放到一个队列里，就不需要对每个点进行一次bfs  O((NM)^2)的时间复杂度