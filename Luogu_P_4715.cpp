#include<bits/stdc++.h>
using namespace std;
int n;
int value[260];
int winner[260];
void dfs(int x){
    if(x>=(1<<(n))) return;
    dfs(2*x);
    dfs(2*x+1);
    int l=value[2*x];
    int r=value[2*x+1];
    if(l>r){
        value[x]=l;
        winner[x]=winner[2*x];
    }
    else{
         value[x]=r;
        winner[x]=winner[2*x+1];
    }
}
int main(){
    cin>>n;
    for(int i=0;i<(1<<n);i++){
        int x;
        cin>>x;
        value[i+(1<<n)]=x;
        winner[i+(1<<n)]=i+1;
    }
    dfs(1);
    if(value[2]>value[3]){
        cout<<winner[3];
    }else{
        cout<<winner[2];
    }

    return 0;
}