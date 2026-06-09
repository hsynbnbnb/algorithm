#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
    cin>>n;
    vector<int>a(n);
    vector<int>dp(n);
    for(int i=0;i<n;i++) cin>>a[i];
    dp[0]=a[0];
    for(int i=1;i<n;i++){
        dp[i]=max(dp[i-1],0)+a[i];
    }  
    int ans=INT_MIN;
    for(int i=0;i<n;i++){
        ans=max(ans,dp[i]);
    }  
    cout<<ans;
    // your code
    return 0;
}
