#include<bits/stdc++.h>
using namespace std;
int dir[4][2]={{0,1},{0,-1},{1,0},{-1,0}};
int a[35][35];
int visited[35][35];
    int n;
// void dfs(int x,int y){
//     if(x<0||x>=n||y<0||y>=n||visited[x][y]||a[x][y]==1){
//         return;
//     }
   
//     for(auto&d:dir){
//         int x1=x+d[0];
//         int y1=y+d[1];
//            if(a[x1][y1]==0){ cout<<x1<<" "<<y1<<endl; visited[x1][y1]=1; dfs(x1,y1);}
//     }
// }

// void dfs(int x,int y){
//     visited[x][y] = 1;
//     for(auto& d : dir){
//         int x1 = x + d[0];
//         int y1 = y + d[1];
//         if(x1 < 0 || x1 >= n || y1 < 0 || y1 >= n) continue;
//         if(visited[x1][y1]) continue;
//         if(a[x1][y1] == 1) continue;
//         dfs(x1, y1);
//     }
// }
//连通块(染色法)判定归纳一下模板就是
void dfs(int x,int y){
    if(x<0||x>=n||y<0||y>=n||visited[x][y]||a[x][y]==1){
        return;
    }
    visited[x][y] = 1;
    for(auto& d : dir){
        int x1 = x + d[0];
        int y1 = y + d[1];
        dfs(x1, y1);
    }
}

void dfs2(int x,int y){
    visited[x][y] = 5;

    for(auto& d : dir){
        int x1 = x + d[0];
        int y1 = y + d[1];

        if(x1 < 0 || x1 >= n || y1 < 0 || y1 >= n) continue;
        if(visited[x1][y1]) continue;
        if(a[x1][y1]!=1) continue;
        dfs2(x1, y1);
    }
}
int main(){
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }
    for(int i=0;i<35;i++){
        for(int j=0;j<35;j++){
            visited[i][j]=0;
        }
    }
    for(int i=0;i<n;i++){
        if(a[0][i]==0){

        dfs(0,i);}
        if(a[i][0]==0){
 
        dfs(i,0);}
        if(a[n-1][i]==0){
 
        dfs(n-1,i);}
        if(a[i][n-1]==0){

        dfs(i,n-1);}
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(a[i][j]==1){
                dfs2(i,j);
            }
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(visited[i][j]==0){
                a[i][j]=2;
            }
           cout<<a[i][j]<<" ";
           
        }
        cout<<endl;
    }
    return 0;
}