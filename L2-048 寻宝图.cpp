//斜着连接不算一个岛屿
//宝藏可以当做是一个陆地
//每次dfs，碰到宝藏时，继续dfs并且ans++
//单个宝藏出现时，也可以进行dfs并且ans++;
//如果一个岛屿有多个宝藏，只算一个,用flag标记即可
#include<bits/stdc++.h>
using namespace std;
// const int N=1e4+1e3; 如果没有说N 和M 具体的范围的话 要多大就开多大!!
// int vis[N][N];
// int grid[N][N];
vector<vector<int>>grid;
vector<vector<int>>vis;
    int n,m;
int dir[4][2]={{0,1},{0,-1},{1,0},{-1,0}};
int cnt=0;
int cnt1=0;
int flag=0;
void dfs(int x,int y){
    vis[x][y]=1;
    if(grid[x][y]>=2&&grid[x][y]<=9){
        flag=1;
    }
    for(auto&p:dir){
        int x1=p[0]+x;
        int y1=p[1]+y;
        //注意网格图相较于邻接表邻接矩阵，需要越界判断处理
        if(x1<1||x1>n||y1<1||y1>m) continue;
        if(!vis[x1][y1]&&grid[x1][y1]>=1&&grid[x1][y1]<=9){
            dfs(x1,y1);
        }
    }
}
int main(){
    cin>>n>>m;
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=m;j++){
    //         cin>>grid[i][j];
    //     }
    // }
    grid.resize(n+2,vector<int>(m+2,0));
    vis.resize(n+2,vector<int>(m+2,0));
    for (int i = 1; i <=n; i++) {
        string line;       // 存储每行的数字字符串
        cin >> line;       // cin读取一行数字（无空格，直接读）
        // 遍历字符串的每个字符，转int存入grid
        for (int j = 1; j <=m; j++) {
            grid[i][j] = line[j-1] - '0'; // 字符转int核心操作
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(!vis[i][j]&&grid[i][j]>=1&&grid[i][j]<=9){
                flag=0;
                cnt++;
                dfs(i,j);
                if(flag) cnt1++;
            }
        }
    }
    cout<<cnt<<" "<<cnt1;   
    return 0;
}