#include<bits/stdc++.h>
using namespace std;
int dp[307][307];
int a[307];
int s[307]={0};
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++){
        s[i]=s[i-1]+a[i];
    }
    memset(dp,0x3f,sizeof(dp));//注意初始化
    for(int len=1;len<=n;len++){
        for(int i=1;i+len-1<=n;i++){//注意j也不能超过区间范围
            int j=len+i-1;
            if(len==1){
                dp[i][j]=0;
                continue;
            }
            for(int k=i;k<j;k++){
                // dp[i][j]=min(dp[k][i],dp[k+1][j])+s[j]-s[i-1];
                dp[i][j]=min(dp[i][j],dp[i][k]+dp[k+1][j]+s[j]-s[i-1]);
            }
        }
    }
    cout<<dp[1][n];
    //dp打表顺序与背包不同，背包是按行列顺序进行，而区间dp是由对角线遍历来的
    return 0;
}