#include <bits/stdc++.h>
using namespace std;
const int N=1e4+5;
const int mod=1e9+7;
int dp[N][N];
int w[N];
int n,m;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>w[i];
    dp[0][0]=1;
    for(int i=1;i<=n;i++){
        for(int j=0;j<=m;j++){
            if(j<w[i]) dp[i][j]=dp[i-1][j];
           else dp[i][j]=(dp[i-1][j]+dp[i][j-w[i]])%mod;//题目问的是求方案数,dp属性不是求最大值喵
        }
    }
    cout<<dp[n][m];
    // your code
}
