#include<bits/stdc++.h>
using namespace std;
int m;
struct node{
    int left;
    int right;
    int value;//记录当前节点的人数
    int father;//这个father很关键，回顾淘汰赛那题，我们只需要从根节点开始遍历,因此不需要定义father，而这里需要从非叶节点遍历
}n[105];
int visited[105];
int ans=0;
// void dfs(int x,int step,int sum){
//     if(x==0) return ;
//     visited[x]=1;
//     ans+=sum;
//        if(!visited[n[x].left]) dfs(n[x].left,step+1,sum+=n[x].value*step);
//    if(!visited[n[x].right]) dfs(n[x].right,step+1,sum+=n[x].value*step);
//     if(!visited[n[x].father])dfs(n[x].father,step+1,sum+=n[x].value*step);
// }这个sum设计的很离谱， 累加的是“路径和”，不是“节点贡献”

void dfs(int x,int step){
    if(x==0) return ;
    visited[x]=1;
    ans+=n[x].value*step;
       if(!visited[n[x].left]) dfs(n[x].left,step+1);
   if(!visited[n[x].right]) dfs(n[x].right,step+1);
    if(!visited[n[x].father])dfs(n[x].father,step+1);
}
int main(){
    cin>>m;
    for(int i=1;i<=m;i++){
        cin>>n[i].value>>n[i].left>>n[i].right;
        //father怎么确定? 由叶子确定！！
        n[n[i].left].father=i;
        n[n[i].right].father=i;
    }
    // int temp=0x3f;
    int temp=INT_MAX;
    //int的0x3f只表示63  ，而memset的0x3f表示的是无穷大  memset(arr, 0x3f, sizeof arr);把 每一个字节 填成 00111111 也就是十六进制的 0x3f
    for(int i=1;i<=m;i++){
        ans=0;
        memset(visited,0,sizeof(visited));//多个点dfs时，全局变量和visited要记得重置
        dfs(i,0);
        temp=min(ans,temp);
    }
    cout<<temp;
    return 0;
}