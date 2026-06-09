#include<bits/stdc++.h>
using namespace std;
int dir[4][2]={{0,1},{0,-1},{1,0},{-1,0}};

int main(){
    int n,m,k;
    cin>>n>>m>>k;
    queue<pair<int,int>>q;
    vector<vector<char>>grid(n,vector<char>(m));
    vector<vector<int>>visited(n,vector<int>(m,0));
    if(k==1){
    cout<<-1;
    return 0;
  }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>grid[i][j];
        }
    }
    int ans=0;
    int cnta=1;
    int cntb=0;
    while(!q.empty()){
        int j=q.size();
        q.push({0,0});
        int flaga=0;
        int flagb=0;//如果这一层遍历完，发现有A 或者B 再累加
        for(int i=0;i<j;i++){
            auto cur=q.front();
            q.pop();
            for(auto&p:dir){
                int x=cur.first+p[0];
                int y=cur.second+p[1];
                if(x>=0&&x<n&&y>=0&&y<m&&!visited[x][y]){
                    if(x==n-1&&y==m-1){
                        ans++;
                        cout<<ans;
                        return 0;
                    }
                    
                    visited[x][y]=1;
                }
                
            }ans++;
        }
    }
    return 0;
}