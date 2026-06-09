#include<bits/stdc++.h>
using namespace std;
vector<vector<int>>a;
vector<int>visited;
   int n,m;
vector<int>memo;    
int  dfs(int x){
    int &res=memo[x];
    if(res!=-1){
        return res;
    }
    res=x;
    visited[x]=1;
    for(auto&p:a[x]){
        if(!visited[p]){
          res=max(dfs(p),res);
        }
    }
    return res;
}
int main(){
    cin>>n>>m;
    a=vector<vector<int>>(n+1);
    visited=vector<int>(n+1,0);
    memo=vector<int>(n+1,-1);
    for(int i=0;i<m;i++){
        int x,y;
        cin>>x>>y;
        a[x].push_back(y);
    }
    for(int i=1;i<=n;i++){
        visited=vector<int>(n+1,0);
       cout<<dfs(i)<<" ";
    }
    for(int i=1;i<memo.size();i++){
        cout<<memo[i]<<endl;
    }
    return 0;
}