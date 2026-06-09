#include<bits/stdc++.h>
using namespace std;
vector<vector<int>>a;
vector<int>visited;
   int n,m;
int ans=INT_MIN;

void dfs(int x){
    if(visited[x]){
        return;
    }
    ans=max(ans,x);
    visited[x]=1;
    for(auto&p:a[x]){//复杂度最坏为o(n*2)，会爆炸
        if(!visited[p]){
         dfs(p);
        }
    }
}
int main(){
 
    cin>>n>>m;
    a=vector<vector<int>>(n+1);
    visited=vector<int>(n+1,0);
    for(int i=0;i<m;i++){
        int x,y;
        cin>>x>>y;
        a[x].push_back(y);
    }
    for(int i=1;i<=n;i++){
        ans=INT_MIN;
        visited=vector<int>(n+1,0);
       dfs(i);
       cout<<ans<<" ";
    }
    return 0;
}