#include <bits/stdc++.h>
using namespace std;
const int N = 2048;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> a(n + 1), b(n + 1);
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) cin >> b[i];
    vector<vector<bool>> dp(n + 1, vector<bool>(N, false));
    dp[0][0] = true; 
    for (int i = 1; i <= n; i++) {
        for (int x = 0; x < N; x++) {
            if (!dp[i - 1][x]) continue;
            // 规则1
            int v1 = max(0, x - a[i]);
            dp[i][v1] = true;
            // 规则2
            int v2 = x ^ b[i];
            dp[i][v2] = true;
        }
    }
    for (int v = N - 1; v >= 0; v--) {
        if (dp[n][v]) {
            cout << v;
            break;
        }
    }
    return 0;
}
//错误的 写成贪心了！！，错误的剪枝
//#include <bits/stdc++.h>
// using namespace std;
// int dp[2050][2];
// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int n;
//     cin>>n;
//     vector<int>a(n+1,0);
//     vector<int>b(n+1,0);
//     for(int i=1;i<=n;i++) cin>>a[i];
//     for(int i=1;i<=n;i++) cin>>b[i];
//     dp[1][0]=a[1];  //0表示当前选的是规则1
//     dp[1][1]=b[1] ; //1表示当前选的是规则2
//     for(int i=2;i<=n;i++){
//         dp[i][0]=max(max(0,dp[i-1][0]-a[i]),max(0,dp[i-1][1]-a[i]));
//         dp[i][1]=max(dp[i-1][0]^b[i],dp[i-1][1]^b[i]);
//     }
//     cout<<max(dp[n][0],dp[n][1]);
//     // your code
//     return 0;
// }
