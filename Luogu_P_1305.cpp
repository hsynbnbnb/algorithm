#include<bits/stdc++.h>
using namespace std;
struct node{
    char left;
    char right;
}n[200];
char d;
void dfs(char x){
    if(x=='*') return;
    cout<<x;
    dfs(n[x].left);
    dfs(n[x].right);
}
int main(){
    int k;
    cin>>k;
    char c;
    for(int i=0;i<k;i++){
        string a;
        cin>>a;
        if(i==0) c=a[0];
        n[a[0]].left=a[1];
        n[a[0]].right=a[2];
    }  
    dfs(c);
    return 0;
}