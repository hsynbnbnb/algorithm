#include<bits/stdc++.h>
using namespace std;
int visited[305][305];
char grid[305][305];
int huati[305][2];
    int n,m;
    int sx,sy;
    int dir[4][2]={{-1,0},{1,0},{0,1},{0,-1}};
    bool tran(char a){
        if(a>='A'&&a<='Z'){
            return true;
        }
        return false;
    }
    void goto_another(int &nx,int &ny)//goto_another函数用于寻找另一个传送门，nx、ny代表当前点的坐标，记得要加上取地址符'&'，因为每当贝西踏入一个传送门，它就会立即被传送至另一个传送门，不能在原地停留
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(grid[i][j]==grid[nx][ny]&&(i!=nx||j!=ny))//如果a[i][j]这个点的是一个与a[nx][ny]相同的传送门，并且a[i][j]与a[nx][ny]不是同一个点
            {
                nx=i;//改变当前坐标，将贝西强行移动至另一个传送门处
                ny=j;
                return ;//告辞
            }
        }
    }
}
int main(){

    cin>>n>>m;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>grid[i][j];
            visited[i][j]=0;
            if(grid[i][j]=='@'){
                sx=i;
                sy=j;
            }
        }
    }
//如何存储滑梯的点对的位置,如果有多个W这种情况怎么处理(一对多怎么表示?)
//vector<pair<int,int>> portal[26];//邻接表思路存储传送门点对,比上面直接遍历的要好
    queue<pair<int,int>>q;
    int ans=0;
    q.push({sx,sy});
    visited[sx][sy]=1;
    while(!q.empty()){
        int l=q.size();
        for(int i=0;i<l;i++){ 
        auto it=q.front();
        q.pop();
            for(auto&d:dir){
                int x1=it.first+d[0];
                int y1=it.second+d[1];
                if(grid[x1][y1]=='='){
                    cout<<ans+1;
                    return 0;
                }
                if(x1>=0&&x1<n&&y1>=0&&y1<m&&!visited[x1][y1]&&grid[x1][y1]!='#'){
                    if(grid[x1][y1]=='.'){
                        q.push({x1,y1});
                        visited[x1][y1]=1;
                    }else if(tran(grid[x1][y1])){
                          visited[x1][y1]=1;//这里的visited不能放在goto之后，传送门是可以复用的
                         goto_another(x1,y1);//可以学一下这个&引用的作用，函数里面改，则传回来的值也改了
                         q.push({x1,y1});
                    }
                }
            }
        }ans++;
    }
    return 0;
}
//层次bfs 分层 BFS（层次 BFS） 和 普通 BFS 的时间复杂度是一样的，都是：O(V+E)

// #include<iostream>
// #include<queue>
// using namespace std;
// const int N=350;

// struct point{
//     int x;
//     int y;
//     int t;
// };//使用结构体来存储更多的状态

// queue<point> que;

// char a[N][N];
// bool vis[N][N];
// int n,m;
// int dx[4]={1,0,-1,0};
// int dy[4]={0,1,0,-1};
// int sx;
// int sy;

// void goto_another(int &nx,int &ny,int k)//goto_another函数用于寻找另一个传送门，nx、ny代表当前点的坐标，记得要加上取地址符'&'，因为每当贝西踏入一个传送门，它就会立即被传送至另一个传送门，不能在原地停留
// {
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=m;j++)
//         {
//             if(a[i][j]==a[nx][ny]&&(i!=nx||j!=ny))//如果a[i][j]这个点的是一个与a[nx][ny]相同的传送门，并且a[i][j]与a[nx][ny]不是同一个点
//             {
//                 nx=i;//改变当前坐标，将贝西强行移动至另一个传送门处
//                 ny=j;
//                 return ;//告辞
//             }
//         }//本题默认只有一对A -W  如果有多对，得使用邻接表(一对多的关系，map都用不了的)
//     }
// }
// int main()
// {
    
//     cin>>n>>m;
//     string s;
//     for(int i=1;i<=n;i++)
//     {
//         cin>>s;//由于输入奇奇怪怪地没有空格，于是乎窝便使用字符串读入
//         for(int j=1;j<=m;j++)
//         {
//             a[i][j]=s[j-1];
//             if(a[i][j]=='@')//获取起点坐标
//             {
//                 sx=i;
//                 sy=j;
//             }
//         }
//     }
//     que.push((point){sx,sy,0});

//     while(!que.empty())
//     {
//         point f=que.front();
//         que.pop();
//         if(a[f.x][f.y]=='=')
//         {
//             cout<<f.t;
//             return 0;
//         }
//         // cout<<"前"<<f.x<<" "<<f.y<<endl;
//         if(a[f.x][f.y]>='A'&&a[f.x][f.y]<='Z')//特判部分，如果当前点是一个传送门，那么就传送至另一个传送门,并且传送至的另一个传送门不用做vis标记，表示这个传送门还可以复用
//         {
//             goto_another(f.x,f.y,f.t);
//         }
//         // cout<<"后"<<f.x<<" "<<f.y<<endl;
//         for(int i=0;i<=3;i++)
//         {
//             int nx=f.x+dx[i];
//             int ny=f.y+dy[i];
//             if(nx>=1&&nx<=n&&ny>=1&&ny<=m&&a[nx][ny]!='#'&&!vis[nx][ny])
//             {
//                 vis[nx][ny]=true;
//                 que.push((point){nx,ny,f.t+1});
//             }
//         }
//     }
//     return 0;
// }
