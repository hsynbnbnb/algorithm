#include<bits/stdc++.h>
using namespace std;
int dir[4][2]={{1,0},{-1,0},{0,1},{0,-1}};
int main(){
    char a[2][100000];
    int visited[2][100000];
    int dist[2][100000];
    for(int i=0;i<2;i++){
        for(int j=0;j<100000;j++ ){
            visited[i][j]=0;
            dist[i][j]=INT_MAX;//初始化理解 示例 ##
                               //               #.  
        }
    }
    string b;
    string c;
    cin>>b;
    cin>>c;
    int n=b.size();
    int cow;
    int row;
    for(int i=0;i<n;i++){
        a[0][i]=b[i];
        if(b[i]=='#'){
            cow=0;
            row=i;
        }
    }
     for(int i=0;i<n;i++){
        a[1][i]=c[i];
         if(c[i]=='#'){
            cow=0;
            row=i;
        }
    }
    //应该先bfs找到连通块，然后再用连通块的边缘去找
    queue<pair<int,int>>q;
    q.push({0,2});
    visited[0][2]=1;
    dist[0][2]=0;
    int res=0;
    while(!q.empty()){
        auto it=q.front();
        q.pop();
            for(auto &d:dir){
            int x=it.first+d[0];
            int y=it.second+d[1];     
            if(x<2&&x>=0&&y<n&&y>=0&&!visited[x][y]){
                cout<<x<<" "<<y<<endl;
                q.push({x,y});
                visited[x][y]=1;
                if(a[x][y]=='.'){
                    dist[x][y]=min(dist[x][y],dist[it.first][it.second]+1);
                    res=max(res,dist[x][y]);                  
                }else if(a[x][y]=='#'){
                    dist[x][y]=min(dist[x][y],dist[it.first][it.second]); 
                    res=max(res,dist[x][y]);             
                }
            }
        }
    }
    cout<<res<<endl;
    for(int i=0;i<2;i++){
        for(int j=0;j<n;j++){
            cout<<dist[i][j];
        }
        cout<<endl;
    }
    return 0;
}