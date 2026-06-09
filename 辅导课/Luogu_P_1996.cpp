#include<bits/stdc++.h>
using namespace std;
int main(){
    queue<int>q;
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        q.push(i);
    }
    int cnt=0;
    while(!q.empty()){
     cnt++;   
        if(cnt==m){
            cout<<q.front()<<" ";
            q.pop();
            cnt=0;
        }else{
            int a=q.front();
            q.pop();
            q.push(a);
        } 
    }
    return 0;
}