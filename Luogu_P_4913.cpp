#include<bits/stdc++.h>
using namespace std;
struct node{
    int left,right;
}n[1000005];
int dfs(int x){
    if(x==0) return 0;
    return max(dfs(n[x].left),dfs(n[x].right))+1;
}
int main(){
    int k;
    cin>>k;
    for(int i=1;i<=k;i++){
        cin>>n[i].left>>n[i].right;
    }
    cout<<dfs(1);

    return 0;
}