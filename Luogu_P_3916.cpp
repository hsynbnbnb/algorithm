#include<bits/stdc++.h>
using namespace std;
int a[100005];
vector<vector<int>>grid;
int n,m;
int visited[100005];
// void dfs(int x,int n){
 
//     a[x]=n;
//     for(int y:grid[x]){
//         if(!visited[y]){
//                visited[y]=1;
//             dfs(y,n);
//         }
//     }
// }错误写法，没有标记起点
void dfs(int x,int n){
    visited[x]=1;
    a[x]=n;
    for(int y:grid[x]){
        if(!visited[y]){
            dfs(y,n);
        }
    }
}

int main(){
    cin>>n>>m;
    grid.resize(n+1);
    // grid=vector<vector<int>>(n+1);
    for(int i=1;i<=m;i++){
        int x,y;
        cin>>x>>y;
        grid[y].push_back(x);
    }
    for(int i=n;i>=1;i--){
        if(!visited[i])
    dfs(i,i);}
    for(int i=1;i<=n;i++){
        cout<<a[i]<<" ";
    }
    return 0;
}

// 因为我们是从 最大编号往下扫

// 谁能“被我走到”，说明它能到达我

// 第一次被标记的一定是它能到达的 最大编号