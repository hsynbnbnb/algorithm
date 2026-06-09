#include<bits/stdc++.h>
using namespace std;
string a,b;//b为中序 a为后序
int n;
void dfs(int l1,int r1,int l2,int r2){
    for(int i=l1;i<=r1;i++){
        if(b[i]==a[r2]){
              cout<<a[r2];
            dfs(l1,i-1,l2,l2+i-l1-1);
            dfs(i+1,r1,l2+i-l1,r2-1);
        }
    }
}
int main(){
    cin>>b>>a;
    n=a.size();
    dfs(0,n-1,0,n-1);
    return 0;
}