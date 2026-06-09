#include <bits/stdc++.h>
using namespace std;
const int N=1e4+5;
const int mod=1e9+7;
int dp[N];
int w[N];
int n,m;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>w[i];
    dp[0]=1;
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            if(i>=w[j]) dp[i]=(dp[i]+dp[i-w[j]])%mod;
        }
    }
    cout<<dp[m];
    // your code
}
