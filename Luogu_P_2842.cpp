#include<bits/stdc++.h>
using namespace std;
int dp[1005][10005];
int a[1005];
int main(){
    int n,w;
    cin>>n>>w;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    memset(dp,0x3f,sizeof(dp));
    // for(int i=a[0];i<=w;i++) dp[0][i]=dp[0][i-1]+1; 初始化错误 对比0-1背包求最大价值（代码随想录）,
        for(int i=0;i<=n;i++) dp[i][0]=0;
    for(int i=1;i<=n;i++){
        for(int j=0;j<=w;j++){
            if(j<a[i]) dp[i][j]=dp[i-1][j];
            else dp[i][j]=min(dp[i-1][j],dp[i][j-a[i]]+1);
        }
    }
    cout<<dp[n][w];

    return 0;
}
//dp 表示成0表示当前用0张可以凑出来
//dp 表示成无穷大，表示当前凑不出来  注意两者区分
//用 0x3f3f3f3f 代替 INT_MAX：0x3f3f3f3f 的值约为 1e9，加 1 后不会溢出（INT_MAX+1 会变成负数），是编程中常用的 “安全无穷大”。