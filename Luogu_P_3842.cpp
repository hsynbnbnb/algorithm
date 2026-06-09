#include <bits/stdc++.h>
using namespace std;
const int N=2*1e4+5;
struct node{
    int l,r;
}nod[N];
long long dp[N][2];
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>nod[i].l>>nod[i].r;
    }
    dp[1][0]=nod[1].r-1+(nod[1].r-nod[1].l);
    dp[1][1]=nod[1].r-1;
    for(int i=2;i<=n;i++){
              dp[i][0] = min(dp[i-1][0] + abs(nod[i-1].l - nod[i].r) + nod[i].r - nod[i].l + 1, dp[i-1][1] + abs(nod[i-1].r - nod[i].r) + nod[i].r - nod[i].l + 1),
       dp[i][1] = min(dp[i-1][0] + abs(nod[i-1].l - nod[i].l) + nod[i].r - nod[i].l + 1, dp[i-1][1] + abs(nod[i-1].r - nod[i].l) + nod[i].r - nod[i].l + 1);
    }
    cout<<min(dp[n][0]+abs(n-nod[n].l),dp[n][1]+abs(n-nod[n].r));
    // your code
    return 0;
}
