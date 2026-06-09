#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>a(n);
    int dp[1005];
    for(int i=0;i<1005;i++){
        dp[i]=1;
    }
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int ans=1;
    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
           if(a[i]>a[j]) {
            dp[i]=max(dp[i],dp[j]+1);
            ans=max(ans,dp[i]);
        }
    }}
    cout<<ans;
    return 0;
}
