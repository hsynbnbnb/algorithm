#include<bits/stdc++.h>
using namespace std;
int ans=INT_MAX;
    string a;
    string b;
    int n;
void dfs(string a,int step){
    if(a==b){
        ans=min(ans,step);
        cout<<"test";
        return ;
    }
    for(int i=0;i<n-1;i++){
        // a[i]='o';
        // a[i+1]='o';
        if(a[i]=='o'&&a[i+1]=='o'){
            a[i]='*';
            a[i+1]='*';
        }
       else if(a[i]=='*'&&a[i+1]=='o'){
            a[i]='o';
            a[i+1]='*';
        }
       else if(a[i]=='o'&&a[i+1]=='*'){
            a[i]='*';
            a[i+1]='o';
        }
       else if(a[i]=='*'&&a[i+1]=='o'){
            a[i]='o';
            a[i+1]='*';
        }
        dfs(a,step+1);
    }
}
int main(){
    cin>>a>>b;
    n=a.size();
    dfs(a,0);
    cout<<ans;
    return 0;
}