#include<bits/stdc++.h>
using namespace std;
int N,V;
const int L=1e7+5;
long long dp[L];
int v[L],w[L],s[L];
int main(){
    cin>>V>>N;
    for(int i=1;i<=N;i++){//一般第一位默认什么都没有选，比较符合大部分的情况
        cin>>w[i]>>v[i];
    }
    memset(dp,0,sizeof(dp));//0 -1  int不可以用0x3f
    for(int i=1;i<=N;i++){
        for(int j=w[i];j<=V;j++){//直接从w[i]开始遍历    
             dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
        }
    }
    cout<<dp[V];
}