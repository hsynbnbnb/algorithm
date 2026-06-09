//dist写法
#include <bits/stdc++.h>
using namespace std;
int a[105][105];
int dist[1<<10];
struct node{int s,step;};//可以使用node或者pair,对于node,可以放多个成员变量以记录多种状态
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            cin>>a[i][j];
        }
    }
     int ss;
    queue<int> q;
    q.push((1<<n)-1);
    memset(dist,-1,sizeof(dist));
    dist[(1<<n)-1]=0;//以全开为初始状态，二进制为n个1，十进制如代码
    while(!q.empty())
    {
       int u=q.front();
        q.pop();
        if(u==0){cout<<dist[u];
            return 0;}//若状态为0，则返回当前步数
        for(int i=1;i<=m;i++)
        {
            ss=u;
            for(int j=1;j<=n;j++)//由于开关对所有灯都影响，所以每个灯都遍历
            {
                if( a[i][j]==1 && (ss&(1<<j-1)) ) ss^=(1<<j-1);   
                else if( a[i][j]==-1 && !(ss&(1<<j-1)) ) ss|=(1<<j-1);
            }//位运算解释如上文本
            if(dist[ss]==-1){
                dist[ss]=dist[u]+1;
                q.push(ss);
            }
        }

    }
    cout<<-1;
    // your code
    return 0;
}
//pair写法
// #include <bits/stdc++.h>
// using namespace std;
// int a[105][105];
// int vis[1<<10];
// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int n,m;
//     cin>>n>>m;
//     for(int i=1;i<=m;i++){
//         for(int j=1;j<=n;j++){
//             cin>>a[i][j];
//         }
//     }
//      int ss;
//     queue<pair<int,int>> q;
//     q.push({(1<<n)-1,0});
//     vis[(1<<n)-1]=true;//以全开为初始状态，二进制为n个1，十进制如代码
//     while(!q.empty())
//     {
//        auto u=q.front();
//         q.pop();
//         if(u.first==0){cout<<u.second;
//             return 0;}//若状态为0，则返回当前步数
//         for(int i=1;i<=m;i++)
//         {
//             ss=u.first;
//             for(int j=1;j<=n;j++)//由于开关对所有灯都影响，所以每个灯都遍历
//             {
//                 if( a[i][j]==1 && (ss&(1<<j-1)) ) ss^=(1<<j-1);   
//                 else if( a[i][j]==-1 && !(ss&(1<<j-1)) ) ss|=(1<<j-1);
//             }//位运算解释如上文本
            
//             if(!vis[ss])//若该状态未访问，就加入队列
//             {
//                 q.push( {ss,u.second+1} );
//                 vis[ss]=true;
//             }
//         }
//     }
//     cout<<-1;
//     // your code
//     return 0;
// }
//node写法
// #include <bits/stdc++.h>
// using namespace std;
// int a[105][105];
// int vis[1<<10];
// struct node{int s,step;};
// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int n,m;
//     cin>>n>>m;
//     for(int i=1;i<=m;i++){
//         for(int j=1;j<=n;j++){
//             cin>>a[i][j];
//         }
//     }
//      int ss;
//     queue<node> q;
//     q.push({(1<<n)-1,0});
//     vis[(1<<n)-1]=true;//以全开为初始状态，二进制为n个1，十进制如代码
//     while(!q.empty())
//     {
//        auto u=q.front();
//         q.pop();
//         if(u.s==0){cout<<u.step;
//             return 0;}//若状态为0，则返回当前步数
//         for(int i=1;i<=m;i++)
//         {
//             ss=u.s;
//             for(int j=1;j<=n;j++)//由于开关对所有灯都影响，所以每个灯都遍历
//             {
//                 if( a[i][j]==1 && (ss&(1<<j-1)) ) ss^=(1<<j-1);   
//                 else if( a[i][j]==-1 && !(ss&(1<<j-1)) ) ss|=(1<<j-1);
//             }//位运算解释如上文本
            
//             if(!vis[ss])//若该状态未访问，就加入队列
//             {
//                 q.push( {ss,u.step+1} );
//                 vis[ss]=true;
//             }
//         }
//     }
//     cout<<-1;
//     // your code
//     return 0;
// }