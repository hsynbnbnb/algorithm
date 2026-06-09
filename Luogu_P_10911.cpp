#include <bits/stdc++.h>
using namespace std;
int a[1005];
int s[1005];
int rv(int x)
{
  int ans = 0;
  while (x)
  {
    ans = (ans << 1) + (x & 1);
    x >>= 1;
  }
  return ans;
}
long long dp[1005][1005][2];
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, m;
  cin >> n >> m;
  long long sum = 0;
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    sum += a[i];
    s[i] = rv(a[i]) - a[i];
  }
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++)
    {
      dp[i][j][0] = max(dp[i - 1][j][0], dp[i - 1][j][1]);
      dp[i][j][1] = max(dp[i - 1][j - 1][0], dp[i - 1][j][1]) + s[i];
    }
  }
  long long mx = -1;
  for (int i = 1; i <= m; i++)//注意最多取m个,可以取m-1 m-2个
  {
    mx = max(mx, max(dp[n][i][0], dp[n][i][1]));
  }
  cout << sum + mx;
  // your code
  return 0;
}