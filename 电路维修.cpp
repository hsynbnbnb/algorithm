#include<bits/stdc++.h>
using namespace std;
const int N=505;
int n,m;
char grid[N][N];
int dist[N][N],st[N][N];
int dir[4][2]={{-1,-1},{-1,1},{1,-1},{1,1}};//左上 右上 左下 右下
int idir[4][2]={{-1,-1},{-1,0},{0,-1},{0,0}};
int bfs(int x,int y){
    deque<pair<int,int>>dq;
    dq.push_back({x,y});
    dist[x][y]=0;
    while(!dq.empty()){
        auto it1=dq.front();
        dq.pop_front();
        //队头出去的一定是最小距离，之后不需要入队了
        int x1=it1.first;
        int y1=it1.second;
        if(x1==n&&y1==m) return dist[x1][y1];
        if(st[x1][y1]) continue;
        st[x1][y1]=1;
        char gr[4]={'\\','/','/','\\'};
        for(int i=0;i<4;i++){
            int x2=x1+dir[i][0];
            int ix2=x1+idir[i][0];
            int y2=y1+dir[i][1];
            int iy2=y1+idir[i][1];
            if(x2>=0&&x2<=n&&y2>=0&&y2<=m&&ix2>=0&&ix2<n&&iy2>=0&&iy2<m){
               int w=(grid[ix2][iy2]!=gr[i]);
               int d=dist[x1][y1]+w;
               if(d<dist[x2][y2]){//由于这个代码的存在，你必须把dist设置为无穷大，不然会造成未入队的点无法访问
                dist[x2][y2] = d;
                if(!w) dq.push_front({x2, y2});
                else dq.push_back({x2, y2});
               }
            }
        }
    }
    return 0x3f3f3f3f;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        cin>>n>>m;
        memset(dist,0x3f,sizeof(dist));
        memset(st,0,sizeof(st));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                cin>>grid[i][j];
            }
        }
//         if ((n + m) % 2 == 1) {//这种点不能通过斜着走到达,写不出的时候可以骗分
//     cout << "NO SOLUTION\n";
//     continue;
// }
        int ans=bfs(0,0);//写优雅:不要if(bfs(0,0)) ,cout<<bfs(0,0),这样只会重跑一遍bfs
        if(ans==0x3f3f3f3f){
            cout << "NO SOLUTION"<<endl;
        }
        else cout<<ans<<endl;
    }
    return 0;
}
//1.dist起点与其他点的初始化问题   2.d<dist[][]  st[][]  dq的使用 是与普通bfs不同点 3.\\转义字符问题 
//4.格点与坐标点的关系
//写优雅点: bfs(0,0)不要重跑   int w=(grid[ix2][iy2]!=gr[i]); 优雅！！