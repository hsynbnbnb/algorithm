#include<bits/stdc++.h>
using namespace std;
int dir[4][2]={{0,1},{0,-1},{1,0},{-1,0}};
int rock[305][305];
int visited[305][305];
int ans[305][305];//这数组的设置十分巧妙
int ch(int a){
	if (a==-1) return 99999;
	else return a;
}//判断路过该点时是否陨石已经砸落，如果是没有陨石，相当于n年后砸落
int main(){
    int m;
    cin>>m;
    for(int i=0;i<305;i++){
        for(int j=0;j<305;j++){
            rock[i][j]=-1;
            visited[i][j]=0;
            ans[i][j]=0;
        }
    }
    for(int i=0;i<m;i++){
        int x,y,z;
        cin>>x>>y>>z;
        // rock[x][y]=z;//这里不能直接赋值
         if(rock[x][y] == -1 || rock[x][y] > z)
            rock[x][y] = z;
        for(auto &d:dir){
            int x1=x+d[0];
            int y1=y+d[1];
            if(x1>=0&&y1>=0&&x1<=300&&y1<=300){
                if(rock[x1][y1]==-1||rock[x1][y1]>z){
                rock[x1][y1]=z;}
            }//兼顾四周的同时也要兼顾起点
        }
    }
    // for(int i=0;i<5;i++){
    //     for(int j=0;j<5;j++){
    //         cout<<rock[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
    queue<pair<int,int>>q;
    visited[0][0]=1;
    q.push({0,0});
    while(!q.empty()){
        auto it=q.front();
        q.pop();
        int s=ans[it.first][it.second]+1;
        for(auto&d:dir){
            int x1=it.first+d[0];
            int y1=it.second+d[1];
              if(x1>=0&&y1>=0&&rock[x1][y1]==-1){ //养成习惯，先判边界，后写数组判断条件       
                   cout<<s<<endl;
                   return 0;
        }
             if(x1>=0&&y1>=0&&s<ch(rock[x1][y1])&&!visited[x1][y1]){    //坑点:合法的陨石坑是rock既可以为-1又可以是s<当前的rock值
                // cout<<x1<<" "<<y1<<endl;
                q.push({x1,y1});
                visited[x1][y1]=1;
                ans[x1][y1]=s;
                
            }
        }
    }
    cout<<-1;

    
    // for(int i=0;i<7;i++){
    //     for(int j=0;j<7;j++){
    //         cout<<ans[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
    return 0;
}