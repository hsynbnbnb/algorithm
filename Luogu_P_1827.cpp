#include<bits/stdc++.h>
using namespace std;
string a,b;//a为前序  b为中序
int n;
void dfs(int l1,int r1,int l2,int r2){
    for(int i=l2;i<=r2;i++){
        if(b[i]==a[l1]){
            dfs(l1+1,l1+i-l2,l2,i-1);
            dfs(l1+i-l2+1,r1,i+1,r2);
            cout<<a[l1];
        }
    }
}
int main(){
    cin>>b>>a;
    n=a.size();
    dfs(0,n-1,0,n-1);
    return 0;
}