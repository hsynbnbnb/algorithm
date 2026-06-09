#include<bits/stdc++.h>
using namespace std;
int a[100006];
bool vis[100006];
int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int x=(n-1)/2+1;
    int mid=(1+x)/2;
    memset(vis,0,sizeof(vis));
    for(int i=1;i<=x;i++){
        vis[i]=1;
    }
    for(int i=0;i<n;i++){
        if(vis[a[i]]) a[i]=mid;
    }
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
    return 0;
}