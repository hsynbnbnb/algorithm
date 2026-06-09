#include <bits/stdc++.h>
using namespace std;
vector<vector<int>>grid(7);
int vis[7];
void dfs(int x,int mask){
    vis[x]=1;
    for(int p:grid[x]){
        //漏条件!! p必须在子集当中！！
        if((mask&(1<<p))&&(!vis[p])){
            dfs(p,mask);
        }
    }
}
int main()
{//a:0  b:1  c:2 d:3  e:4 f:5 g:6 
    grid[0]={1,5};//b f
    grid[1]={0,6,2};//a g c
    grid[2]={1,6,3};//b g d
    grid[3]={2,4};// c e
    grid[4]={3,6,5};// d g f
    grid[5]={0,6,4};// a g e
    grid[6]={1,5,2,4};// b f e c
    int ans=0;
    for(int mask=1;mask<=(1<<7)-1;mask++){//致命mask==0 时不符合条件但是会被算入
        int flag=1;
        memset(vis,0,sizeof(vis));
        int i;
        for(int start=0;start<7;start++){
            if(mask&(1<<start)){
                i=start;
                break;
            }
        }
        dfs(i,mask);
        for(int start=0;start<7;start++){
            if(mask&(1<<start)){
                if(!vis[start]){
                    flag=0;
                    break;
                }
            }
        }
        if(flag) ans++;
    }
    cout<<ans;
  return 0;
}