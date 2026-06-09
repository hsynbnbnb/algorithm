#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int r,c;
        cin>>r>>c;
        int dp[105][105];
        int nums[105][105];
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                cin>>nums[i][j];
            }
        }
        dp[0][0]=nums[0][0];
        for(int i=1;i<c;i++){
            dp[0][i]=dp[0][i-1]+nums[0][i];
        }
        for(int i=1;i<r;i++){
            dp[i][0]=dp[i-1][0]+nums[i][0];
        }
        for(int i=1;i<r;i++){
            for(int j=1;j<c;j++){
                dp[i][j]=max(dp[i-1][j],dp[i][j-1])+nums[i][j];
            }
        }
        cout<<dp[r-1][c-1]<<'\n';
    }
    // your code
}
