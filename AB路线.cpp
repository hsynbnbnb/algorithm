#include<bits/stdc++.h>
using namespace std;
char grid[1005][1005];
struct point{
    int x;
    int y;
    int cnt;//这里cnt有两个状态   当state时0是记录A走了多少步      当state为1时记录B走了多少步
    int state;//0表示当前是A   1表示当前是B
}f[1005];
int visited[1005][1005][15][2];
// 同一个格子，只要“走法状态不同”，就必须允许重复访问；
// 但“位置 + 状态”完全一样的情况，走第二次一定不会更优，可以直接跳过
int dir[4][2]={{-1,0},{1,0},{0,1},{0,-1}};
int main(){
    int n,m,k;
    cin>>n>>m>>k;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>grid[i][j];
        }
    }
    queue<point>q;
    q.push((point){0,0,1,0});
    visited[0][0][1][0]=1;
    int ans=0;
    while(!q.empty()){
        int l=q.size();//这里总是与n变量弄混
        for(int i=0;i<l;i++){
            auto f=q.front();
            // cout<<f.x<<" "<<f.y<<endl;
             if(f.x==n-1&&f.y==m-1){
                    cout<<ans;
                    return 0;
                }
            q.pop();
            for(auto&d:dir){
                int x1=f.x+d[0];
                int y1=f.y+d[1];
                // if(x1==n-1&&y1==m-1){
                //     cout<<ans+1;
                //     return 0;
                // }不该在这里判，应该先保证当前点合法再判
                if(x1>=0&&x1<n&&y1>=0&&y1<m){
                    //继续走
                    if(grid[x1][y1]==grid[f.x][f.y]&&f.cnt<k){
                        if(!visited[x1][y1][f.cnt+1][f.state]){
                            visited[x1][y1][f.cnt+1][f.state]=1;
                            q.push({x1,y1,f.cnt+1,f.state});
                        }
                    }
                    if(grid[x1][y1]!=grid[f.x][f.y]&&f.cnt==k){
                        if(!visited[x1][y1][1][!f.state]){
                            visited[x1][y1][1][!f.state]=1;
                            q.push({x1,y1,1,!f.state});
                        }
                    }
                    //切换字母，当前cnt需要重置

                }
            }
        }ans++;
    }
    cout<<-1;

    return 0;
}